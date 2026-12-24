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
	int n, s;
	cin >> n >> s;
	int ans = 0;

	pair<int, int> qv[n];
	for (int i = 1; i <= n; i++) {
		cin >> qv[i].f >> qv[i].s;
	}

	bool a[n];
	for (int i = 1; i <= n; i++) {
		a[i] = false;
	}


	int counter = 0;
	int dir = true;
	int cur = s;
	int v = 1;
	if (qv[cur].f == 0) {
		if (dir == true) {
			dir = false;
		}
		else {
			dir = true;
		}
		v = v + qv[cur].s;
	}
	else {
		if (v >= qv[cur].s) {
			ans++;
			a[cur] = true;
		}
	}
	while (1 <= cur && cur <= n) {
		if (dir == true) {
			cur = cur + v;
		}
		else {
			cur = cur - v;
		}

		if (qv[cur].f == 0) {
			if (dir == true) {
				dir = false;
			}
			else {
				dir = true;
			}
			v = v + qv[cur].s;
		}
		else {
			if (a[cur] == false) {
				if (v >= qv[cur].s) {
					ans++;
					a[cur] = true;
				}
			}
		}
		counter++;
		if (counter >= n*(n/2)) {
			break;
		}
	}
	cout << ans << endl;
}