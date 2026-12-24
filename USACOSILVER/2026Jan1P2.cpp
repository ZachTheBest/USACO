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
#include <queue>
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

struct Edge {
    int to;
    ll z;
};

int main(){
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;

        vector<ll> Lrod(N + 1), Rrod(N + 1);
        for (int i = 1; i <= N; i++) cin >> Lrod[i];
        for (int i = 1; i <= N; i++) cin >> Rrod[i];

        vector<vector<Edge>> g(N + 1);
        for (int i = 0; i < M; i++) {
            int x, y;
            ll z;
            cin >> x >> y >> z;
            g[x].push_back({y, z});
            g[y].push_back({x, z});
        }

        vector<char> vis(N + 1, 0);
        vector<int> sgn(N + 1, 0);
        vector<ll> b(N + 1, 0);

        bool impossible = false;
        long long ans = 0;

        for (int start = 1; start <= N && !impossible; start++) {
            if (vis[start]) continue;

            queue<int> q;
            vector<int> comp;
            vis[start] = 1;
            sgn[start] = +1;
            b[start] = 0;
            q.push(start);
            comp.push_back(start);

            bool forced = false;
            ll t_forced = 0;

            while (!q.empty() && !impossible) {
                int u = q.front(); q.pop();
                for (auto e : g[u]) {
                    int v = e.to;
                    ll z = e.z;

                    if (!vis[v]) {
                        vis[v] = 1;
                        sgn[v] = -sgn[u];
                        b[v] = z - b[u];
                        q.push(v);
                        comp.push_back(v);
                    } else {
                        if (sgn[v] == -sgn[u]) {
                            if (b[u] + b[v] != z) {
                                impossible = true;
                                break;
                            }
                        } else {
                            ll num = z - b[u] - b[v];
                            if (num & 1LL) {
                                impossible = true;
                                break;
                            }
                            ll tv = (num / 2) * sgn[u];

                            if (!forced) {
                                forced = true;
                                t_forced = tv;
                            } else if (t_forced != tv) {
                                impossible = true;
                                break;
                            }
                        }
                    }
                }
            }

            if (impossible) break;

            if (forced) {
                long long cnt = 0;
                for (int v : comp) {
                    ll av = (ll)sgn[v] * t_forced + b[v];
                    if (Lrod[v] <= av && av <= Rrod[v]) cnt++;
                }
                ans += cnt;
            } else {
                vector<pair<ll,int>> events;
                events.reserve(comp.size() * 2);

                for (int v : comp) {
                    ll Li, Ri;
                    if (sgn[v] == +1) {
                        Li = Lrod[v] - b[v];
                        Ri = Rrod[v] - b[v];
                    } else {
                        Li = b[v] - Rrod[v];
                        Ri = b[v] - Lrod[v];
                    }
                    if (Li > Ri) swap(Li, Ri);

                    events.push_back({Li, +1});
                    events.push_back({Ri + 1, -1});
                }

                sort(events.begin(), events.end());
                long long cur = 0, best = 0;
                for (size_t i = 0; i < events.size(); ) {
                    ll x = events[i].first;
                    int delta = 0;
                    while (i < events.size() && events[i].first == x) {
                        delta += events[i].second;
                        i++;
                    }
                    cur += delta;
                    best = max(best, cur);
                }
                ans += best;
            }
        }

        cout << (impossible ? -1 : ans) << "\n";
    }
    return 0;
}