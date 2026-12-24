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
using i128 = __int128_t;

ll pig_at(ll x, ll t) {
    while (true) {
        if (x == t) return t;
        ll m = t / 2;
        if (x > m) return x;

        if (x == m) {
            --t;
            x = 0;
            continue;
        }
        auto ok = [&](ll k) -> bool {
            ll i = k - 1;
            ll rhs = (t - i) / 2;
            return x + i < rhs;
        };

        ll lo = 1, hi = t + 1;
        ll best = 0;
        while (lo <= hi) {
            ll mid = lo + (hi - lo) / 2;
            if (mid >= 1 && mid <= t + 1 && (mid - 1) <= t && ok(mid)) {
                best = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        if (best == 0) {
            --t;
            ++x;
        } else {
            t -= best;
            x += best;
        }
    }
}

ll pos_of(ll c, ll t) {
    ll s = c;
    ll p = c;

    while (s < t) {
        ll u = s + 1;
        ll m = u / 2;

        if (p > m) {
            i128 bound = (i128)2 * (i128)p - 1;
            ll s2 = (bound > (i128)t) ? t : (ll)bound;
            if (s2 == s) {
                s++;
            } else {
                s = s2;
            }
        } else if (p == 0) {
            s = u;
            p = m;
        } else {
            ll rem = t - s;
            ll k = min(p, rem);
            s += k;
            p -= k;
        }
    }
    return p;
}

int main(){
    ll Q;
    cin >> Q;
    ll counter = 0;
    ll ans[Q];
    while(Q--){
        ll type, cx, t;
        cin >> type >> cx >> t;
        if(type == 1){
            ans[counter++] = pos_of(cx, t);
        } else {
            ans[counter++] = pig_at(cx, t);
        }
    }
    for(int i = 0; i < counter; i++){
        if(i != counter - 1)
            cout << ans[i] << "\n";
        else
            cout << ans[i];
    }
}