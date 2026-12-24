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

int main() {
	freopen("taming.in", "r", stdin);
	freopen("taming.out", "w", stdout);
	int n;
	cin >> n;
	int a[n];
	bool b[n];
	int ans1 = 0;
	int ans2 = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		b[i] = false;
	}
	a[0] = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] == -1) {
			continue;
		}
		b[i - a[i]] = true;
	}
	for (int i = 0; i < n; i++) {
		if (b[i] == true && a[i] == -1) {
			ans1++;
		}
	}
	ans2 = ans1;
	for (int i = 0; i < n; i++) {
		if (a[i] == -1 && b[i] == false && a[i + 1] == -1) {
			ans2++;
		}
	}
	cout << ans1 + 1 << " " << ans2 + 1 << endl;
}