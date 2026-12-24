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
	freopen("socdist2.in", "r", stdin);
	freopen("socdist2.out", "w", stdout);
	int n;
	cin >> n;
	pair<int, int> arr[n];
	int ans = 0;
	int least = 1000000;
	bool check = false;

	for (int i = 0; i < n; i++) {
		cin >> arr[i].f >> arr[i].s;
	}
	sort(arr, arr + n);
	for (int i = 0; i < n; i++) {
		if (arr[i].s == 0) {
			if (i == 0) {
				least = min(arr[i + 1].f - arr[i].f, least);
			}
			else if (i == n - 1) {
				least = min(arr[i].f - arr[i - 1].f, least);
			}
			else {
				least = min(arr[i + 1].f - arr[i].f, least);
				least = min(arr[i].f - arr[i - 1].f, least);
			}
		}
	}
	least = least - 1;
	for (int i = 0; i < n; i++) {
		if (arr[i].s == 0) {
			check = false;
			continue;
		}
		if (check == false) {
			if (arr[i + 1].f - arr[i].f <= least) {
				ans++;
				check = true;
			}
		}
		else {
			if (arr[i + 1].f - arr[i].f > least) {
				check = false;
			}
		}
	}
	cout << ans << endl;
}