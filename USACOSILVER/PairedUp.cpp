
#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
#include <cmath>
using namespace std;
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)

int main() {
    freopen("pairup.in", "r", stdin);
    freopen("pairup.out", "w", stdout);
    ll n;
    cin >> n;
    vector<pll> a(n);
    for (ll i = 0; i < n; i++) {
        cin >> a[i].s >> a[i].f;
    }
    sort(a.begin(), a.end());
    ll ans = 0;
    ll i = 0, j = n - 1;
    while (i < j) {
        if (a[i].s == a[j].s) {
            ans = max(a[i].f + a[j].f, ans);
            i++;
            j--;
        } else if( a[i].s < a[j].s) {
            ans = max(a[i].f + a[j].f, ans);
            a[j].s -= a[i].s;
            i++;
        } else {
            ans = max(a[i].f + a[j].f, ans);
            a[i].s -= a[j].s;
            j--;
        }
    }
    if (i == j) {
        ans = max(ans, a[i].f+a[i].f);
    }
    cout << ans << endl;
    return 0;
}