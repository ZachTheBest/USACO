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
	int n, k, t;
	cin >> n >> k >> t;

	int ans[n];

	for (int i = 0; i < n; i++) {
		ans[i] = i;
	}

	int a[k];

	for (int i = 0; i < k; i++) {
		cin >> a[i];
	}

	for (int i = 0; i < t; i++) {
		int save = ans[a[0]];
		int save2 = ans[a[0]];
		for (int j = 0; j < k; j++) {
			if (j == k - 1) {
				ans[a[0]] = save;
			}
			else {
				save2 = ans[a[j + 1]];
				ans[a[j + 1]] = save;
				save = save2;
			}
		}
		for (int j = 0; j < k; j++) {
			if (a[j] == n - 1) {
				a[j] = 0;
			}
			else {
				a[j]++;
			}
		}
	}
	for (int i = 0; i < n; i++) {
		if (i == n - 1) {
			cout << ans[i];
		}
		else {
			cout << ans[i] << " ";
		}
	}
}