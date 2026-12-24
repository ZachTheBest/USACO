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

int main() {
	freopen("socdist2.in", "r", stdin);
	freopen("socdist2.out", "w", stdout);
	int n;
	cin >> n;
	pair<int, int> a[n];
	int save = 0;
	int r = 1000000;
	int save2 = 0;
	int ans = 0;

	for (int i = 0; i < n; i++) {
		cin >> a[i].first >> a[i].second;
	}
	sort(a, a + n);

	for (int i = 0; i < n; i++) {
		if (a[i].second == 0) {
			if (i == 0) {
				if (a[i + 1].second == 1) {
					save = a[i + 1].first - a[i].first - 1;
					r = min(r, save);
				}
			}
			else if (i == n - 1) {
				if (a[i - 1].second == 1) {
					save = a[i].first - a[i - 1].first - 1;
					r = min(r, save);
				}
			}
			else {
				if (a[i + 1].second == 1) {
					save = a[i + 1].first - a[i].first - 1;
					r = min(r, save);
				}
				if (a[i - 1].second == 1) {
					save = a[i].first - a[i - 1].first - 1;
					r = min(r, save);
				}
			}
		}
	}
	for (int i = 0; i < n; i++) {
		bool check = false;
		if (a[i].second == 1) {
			for (int j = 1; j <= n; j++) {
				if (abs(a[i + j].first - a[i + j - 1].first) <= r) {
					save2 = i + j;
					check = true;
				}
				else {
					break;
				}
			}
			ans++;
		}
		if (check == true) {
			i = save2;
		}
	}
	cout << ans;
}