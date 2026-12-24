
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
    int n, k;
    cin >> n >> k;

    vector<pll> arr;
    for (int i = 0; i < n; i++) {
        ll l, r, v;
        cin >> l >> r >> v;

        arr.push_back(make_pair(l, v));
        arr.push_back(make_pair(r, -1 * v));
    }
    sort(arr.begin(), arr.end());

    for (int i = 0; i < arr.size() - 1; i++) {
        if (arr[i].f == arr[i + 1].f) {
            arr[i].s += arr[i + 1].s;
            arr.erase(arr.begin() + i + 1);
        }
    }

    // for(int i = 0; i < arr.size(); i++){
    //     cout << arr[i].f << " " << arr[i].s << endl;
    // }

    for (int i = 0; i < q; i++) {
        ll l, r;
        cin >> l >> r;


    }
}