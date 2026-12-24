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
	int ans1 = 0;
	int ans2[k];

	int c[n];
	for (int i = 0; i < n; i++) {
		cin >> c[i];
	}

	int f[k];
	for (int i = 0; i < k; i++) {
		f[i] = c[i];
		ans2[i] = 0;
	}

	for (int i = 0; i < k; i++) {
		for (int j = i + 1; j < k; j++) {
			if (f[i] == f[j]) {
				ans2[i] = 1;
				ans2[j] = 1;
			}
		}
	}

	for (int i = k; i < n; i++) {
		int min = f[0];
		int min_ind = 0;
		for (int j = 0; j < k; j++) {
			if (f[j] < min) {
				min = f[j];
				min_ind = j;
			}
		}

		f[min_ind] += c[i];
		for (int j = 0; j < k; j++) {
			if (min_ind == j) {
				continue;
			}
			if (f[min_ind] == f[j]) {
				ans2[min_ind] = 1;
				ans2[j] = 1;
			}
		}
	}
	ans1 = f[0];
	int counter = 0;
	for (int i = 0; i < k; i++) {
		if (f[i] < ans1) {
			ans1 = f[i];
			counter = i;
		}
	}
	cout << ans1 << "\n";
	ans2[counter] = 1;
	for (int i = 0; i < k; i++) {
		cout << ans2[i];
	}
}