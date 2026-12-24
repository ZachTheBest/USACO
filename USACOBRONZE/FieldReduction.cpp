#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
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
//#define max(n, m) ((n>m)?n:m)
//#define min(n, m) ((n<m)?n:m)
#define f first
#define s second
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout



pii nums[50010];

int main() {
    freopen("reduce.in", "r", stdin);
    freopen("reduce.out", "w", stdout);
    int n, mxX = 0, mnX = 50000, mxY = 0, mnY = 50000, mxX2 = 0, mnX2 = 50000, mxY2 = 0, mnY2 = 50000, x1, y1, x2, y2;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> nums[i].f >> nums[i].s;
    for (int i = 0; i < n; i++)
    {
        if (nums[i].f > mxX) { mxX2 = mxX; mxX = nums[i].f; }
        else if (nums[i].f > mxX2) mxX2 = nums[i].f;
        if (nums[i].f < mnX) { mnX2 = mnX; mnX = nums[i].f; }
        else if (nums[i].f < mnX2) mnX2 = nums[i].f;
        if (nums[i].s > mxY) { mxY2 = mxY; mxY = nums[i].s; }
        else if (nums[i].s > mxY2) mxY2 = nums[i].s;
        if (nums[i].s < mnY) { mnY2 = mnY; mnY = nums[i].s; }
        else if (nums[i].s < mnY2) mnY2 = nums[i].s;
    }
    int ans = 2000000000;
    for (int i = 0; i < n; i++) {
        x1 = mnX, x2 = mxX, y1 = mnY, y2 = mxY;
        if (nums[i].f == mnX) x1 = mnX2;
        if (nums[i].f == mxX) x2 = mxX2;
        if (nums[i].s == mnY) y1 = mnY2;
        if (nums[i].s == mxY) y2 = mxY2;
        ans = min(ans, (y2 - y1) * (x2 - x1));

    }
    cout << max(0, ans) << '\n';
}