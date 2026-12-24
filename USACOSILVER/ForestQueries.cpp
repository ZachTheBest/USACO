//#include <algorithm>
//#include <fstream>
//#include <iostream>
//#include <set>
//#include <map>
//#include <unordered_map>
//#include <unordered_set>
//#include <complex>
//#include <vector>
//#include <cmath>
//using namespace std;
////#include <ext/pb_ds/assoc_container.hpp>
////#include <ext/pb_ds/tree_policy.hpp>
////using namespace __gnu_pbds;
////template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
//typedef pair<int, int> pii;
//typedef pair<int, string> pis;
//typedef pair<int, short> pish;
//typedef pair<string, string> pss;
//typedef pair<int, char> pic;
//typedef pair<pii, int> piii;
//typedef pair<double, double> pdd;
//typedef pair<float, float> pff;
//typedef long long ll;
//typedef long double ld;
//typedef unsigned long long ull;
//typedef unsigned int uint;
//typedef unsigned short ushort;
//typedef pair<uint, uint> puint;
//typedef pair<ll, ll> pll;
//typedef pair<pll, ll> plll;
//typedef pair<pll, ld> plld;
//typedef pair<int, ll> pil;
//typedef pair<ull, ull> pull;
//typedef pair<ld, ld> pld;
//typedef complex<double> cd;
//#define f first
//#define s second
//#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//#define eps 1e-9
//#define leni(x) sizeof(x)/sizeof(int)
//
//int main() {
//	ll n, q;
//	cin >> n >> q;
//
//	ll p[n + 1][n + 1];
//	for (ll i = 0; i <= n; i++) {
//		p[0][i] = 0;
//		p[i][0] = 0;
//	}
//	for (ll i = 1; i <= n; i++) {
//		string a;
//		cin >> a;
//		for (ll j = 1; j <= n; j++) {
//			if (a[j - 1] == '*') {
//				p[i][j] = 1;
//			}
//			else {
//				p[i][j] = 0;
//			}
//		}
//	}
//
//	// Row
//	for (ll i = 1; i <= n; i++) {
//		ll counter = 0;
//		for (ll j = 1; j <= n; j++) {
//			ll save = p[i][j];
//			p[i][j] += counter;
//			counter += save;
//		}
//	}
//
//	// Column
//	for (ll i = 1; i <= n; i++) {
//		ll counter = 0;
//		for (ll j = 1; j <= n; j++) {
//			ll save = p[j][i];
//			p[j][i] += counter;
//			counter += save;
//		}
//	}
//
//	for (ll i = 0; i < q; i++) {
//		ll x1, y1, x2, y2;
//		cin >> x1 >> y1 >> x2 >> y2;
//		ll ans = 0;
//		ans += p[x2][y2];
//		ans -= p[x1 - 1][y2];
//		ans -= p[x2][y1 - 1];
//		ans += p[x1 - 1][y1 - 1];
//		cout << ans << endl;
//	}
//}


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
	int n, q;
	cin >> n >> q;

	int tree[n][n];
	for (int i = 0; i < n; i++) {
		string a;
		cin >> a;

		for (int j = 0; j < n; j++) {
			if (a[j] == '*') {
				tree[i][j] = 1;
			}
			else {
				tree[i][j] = 0;
			}
		}
	}

	int s1[n + 2][n + 2];
	int s2[n + 2][n + 2];
	for (int i = 0; i < n + 1; i++) {
		for (int j = 0; j < n + 1; j++) {
			if (i == 0 || j == 0) {
				s1[i][j] = 0;
				s1[i][j] = 0;
			}
			else {
				s1[i][j] = s1[i][j - 1] + tree[i - 1][j - 1];
			}
		}
	}

	for (int i = 0; i < n + 1; i++) {
		for (int j = 0; j < n + 1; j++) {
			if (i == 0 || j == 0) {
				s2[i][j] = 0;
				s2[i][j] = 0;
			}
			else {
				s2[j][i] = s2[j - 1][i] + s1[j][i];
			}
		}
	}

	for (int i = 0; i < q; i++) {
		int y1, x1, y2, x2;
		cin >> y1 >> x1 >> y2 >> x2;

		cout << s2[y2][x2] - s2[y1 - 1][x2] - s2[y2][x1 - 1] + s2[y1 - 1][x1 - 1] << endl;
	}
}