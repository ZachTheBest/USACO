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
char a[15][15];
int finding(int r, int c, int x, int y) {
	if (x == r - 1 && y == c - 1) {
		return 1;
	}

	int ans = 0;
	for (int i = x + 1; i < r; i++) {
		for (int j = y + 1; j < c; j++) {
			if (a[i][j] != a[x][y]) {
				ans += finding(r, c, i, j);
			}
		}
	}
	return ans;
}
int main() {
	freopen("hopscotch.in", "r", stdin);
	freopen("hopscotch.out", "w", stdout);
	int r, c;
	cin >> r >> c;
	int ans = 0;
	int opposite = 0;

	for (int i = 0; i < r; i++) {
		string b;
		cin >> b;
		for (int j = 0; j < c; j++) {
			a[i][j] = b.at(j);
		}
	}
	ans = finding(r, c, 0, 0);
	cout << ans << endl;
}