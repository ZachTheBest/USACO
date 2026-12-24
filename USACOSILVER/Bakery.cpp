#include <algorithm>
#include <cmath>
#include <complex>
#include <fstream>
#include <iostream>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <bitset>
using namespace std;
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag,
// tree_order_statistics_node_update>;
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
#define input()                                                                \
  ios_base::sync_with_stdio(0);                                                \
  cin.tie(0);                                                                  \
  cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)


bool check(ll n, ll tC, ll tM, plll cows[], ll w) {
	ll lx = max((ll)1, (tC - w));
	ll hx = min(tC + tM - w - 1, tC);
	for (int i = 0; i < n; i++) {
		ll a = cows[i].first.first;
		ll b = cows[i].first.second;
		ll c = cows[i].second;
		ll d = tC + tM - w;
		if (b - a > 0) {
			lx = max(lx, (-c + b * d + (b - a - 1)) / (b - a));
		}
		else if (a - b > 0) {
			hx = min(hx, (c - b * d) / (a - b));
		}
		else {
			if (a * d > c) {
				return false;
			}
		}
	}
	return (lx <= hx);
}


int main() {
	ll t;
	cin >> t;

	while (true) {
		ll n, tC, tM;
		cin >> n >> tC >> tM;

		plll cows[n];
		for (int i = 0; i < n; i++) {
			cin >> cows[i].f.f >> cows[i].f.s >> cows[i].s;
		}

		ll lo = 0;
		ll hi = tC + tM - 2;

		while (lo < hi) {
			int mid = floor((lo + hi) / 2);
			if (check(n, tC, tM, cows, mid)) {
				hi = mid;
			}
			else {
				lo = mid + 1;
			}
		}

		cout << lo << endl;
		t--;
		if (t == 0) {
			break;
		}
	}
}