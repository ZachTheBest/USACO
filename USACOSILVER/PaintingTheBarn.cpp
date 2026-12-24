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
	freopen("paintbarn.in", "r", stdin);
	freopen("paintbarn.out", "w", stdout);
	int n, k;
	cin >> n >> k;

	int ans = 0;
	int paint[1001][1001];
	for (int i = 0; i < n; i++) {
		int x1, x2, y1, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		paint[x1][y1] += 1;
		paint[x1][y2] -= 1;
		paint[x2][y1] -= 1;
		paint[x2][y2] += 1;
	}


	for (int i = 0; i < 1001; i++) {
		for (int j = 0; j < 1001; j++) {
			if (i) paint[i][j] += paint[i - 1][j];
			if (j) paint[i][j] += paint[i][j - 1];
			if (i && j) paint[i][j] -= paint[i - 1][j - 1];
			if (paint[i][j] == k) ans++;
		}
	}
	cout << ans << endl;
}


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
//	freopen("paintbarn.in", "r", stdin);
//	freopen("paintbarn.out", "w", stdout);
//	int ans = 0;
//	int n, k;
//	cin >> n >> k;
//
//	int paint[1001][1001];
//	for (int i = 0; i < 1001; i++) {
//		for (int j = 0; j < 1001; j++) {
//			paint[i][j] = 0;
//		}
//	}
//
//	for (int i = 0; i < n; i++) {
//		int x1, y1, x2, y2;
//		cin >> x1 >> y1 >> x2 >> y2;
//
//		paint[x1][y1]++;
//		paint[x2][y2]++;
//		paint[x1][y2]--;
//		paint[x2][y1]--;
//	}
//
//	for (int i = 1; i < 1001; i++) {
//		for (int j = 1; j < 1001; j++) {
//			paint[i][j] += paint[i][j - 1];
//		}
//	}
//
//	for (int i = 1; i < 1001; i++) {
//		for (int j = 1; j < 1001; j++) {
//			paint[j][i] += paint[j - 1][i];
//		}
//	}
//
//	for (int i = 1; i < 1001; i++) {
//		for (int j = 1; j < 1001; j++) {
//			if (paint[i][j] == k) {
//				ans++;
//			}
//		}
//	}
//
//	cout << ans << endl;
//}