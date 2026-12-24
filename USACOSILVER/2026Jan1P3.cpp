#include <algorithm>
#include <cmath>
#include <complex>
#include <fstream>
#include <iostream>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <bitset>
using namespace std;
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag,
// tree_order_statistics_node_update>;
typedef pair<int, int> pii;
typedef pair<int, string> pis;
typedef pair<int, short> pish;
typedef pair<string, string> pss;
typedef pair<int, char> pic;
typedef pair<pii, int> piii;
typedef pair<double, double> pdd;
typedef pair<float, float> pff;
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef pair<uint, uint> puint;
typedef pair<ll, ll> pll;
typedef pair<pll, ll> plll;
typedef pair<pll, ld> plld;
typedef pair<int, ll> pil;
typedef pair<ull, ull> pull;
typedef pair<ld, ld> pld;
typedef complex<double> cd;
#define f first
#define s second
#define input()                                                                \
  ios_base::sync_with_stdio(0);                                                \
  cin.tie(0);                                                                  \
  cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)

int main(){
    int T;
    cin >> T;
    while (T--) {
        int N, K;
        cin >> N >> K;
        string r;
        cin >> r;

        // Prefix XOR
        vector<int> P(N + 1, 0);
        for (int j = 0; j + K <= N; j++) {
            P[j + K] = P[j] ^ (r[j] - '0');
        }

        // Count contributions per edge
        vector<ll> A(K, 0), B(K, 0);
        for (int i = 1; i <= N; i++) {
            int u = (i - 1) % K;
            int c = P[i - 1] ^ P[i];
            if (c) A[u]++; else B[u]++;
        }

        // DP on cycle length K
        auto solve_minmax = [&](bool wantMax) -> ll {
            const ll INF = (1LL<<62);
            ll bestAns = wantMax ? -INF : INF;

            for (int f0 = 0; f0 <= 1; f0++) {
                ll dp0 = wantMax ? -INF : INF;
                ll dp1 = wantMax ? -INF : INF;
                if (f0 == 0) dp0 = 0;
                else dp1 = 0;

                for (int u = 0; u <= K - 2; u++) {
                    ll ndp0 = wantMax ? -INF : INF;
                    ll ndp1 = wantMax ? -INF : INF;

                    auto relax = [&](int fcur, ll val, int x) {
                        int fnext = fcur ^ x;
                        ll add = (x == 0) ? A[u] : B[u];
                        ll cand = val + add;
                        if (!wantMax) {
                            if (fnext == 0) ndp0 = min(ndp0, cand);
                            else ndp1 = min(ndp1, cand);
                        } else {
                            if (fnext == 0) ndp0 = max(ndp0, cand);
                            else ndp1 = max(ndp1, cand);
                        }
                    };

                    if (!wantMax) {
                        if (dp0 < INF) { relax(0, dp0, 0); relax(0, dp0, 1); }
                        if (dp1 < INF) { relax(1, dp1, 0); relax(1, dp1, 1); }
                    } else {
                        if (dp0 > -INF) { relax(0, dp0, 0); relax(0, dp0, 1); }
                        if (dp1 > -INF) { relax(1, dp1, 0); relax(1, dp1, 1); }
                    }

                    dp0 = ndp0; dp1 = ndp1;
                }


                auto finish = [&](int fLast, ll val) {
                    if ((!wantMax && val >= INF) || (wantMax && val <= -INF)) return;
                    int x_last = fLast ^ f0;
                    ll add = (x_last == 0) ? A[K - 1] : B[K - 1];
                    ll total = val + add;
                    if (!wantMax) bestAns = min(bestAns, total);
                    else bestAns = max(bestAns, total);
                };

                if (K == 1) {
                    finish(f0, 0);
                } else {
                    finish(0, dp0);
                    finish(1, dp1);
                }
            }
            return bestAns;
        };

        ll mn = solve_minmax(false);
        ll mx = solve_minmax(true);
        cout << mn << " " << mx << "\n";
    }
    return 0;
}