#include <algorithm>
#include <cmath>
#include <complex>
#include <fstream>
#include <iostream>
#include <map>
#include <queue>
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

int main() {
    freopen("convention2.in", "r", stdin);
	freopen("convention2.out", "w", stdout);

    ll n;
    cin >> n;

    vector<pair<ll, pll>> cows(n);
    for (ll i = 0; i < n; i++) {
        cin >> cows[i].s.f >> cows[i].s.s;
        cows[i].f = i;
    }
    sort(cows.begin(), cows.end(), [](const pair<ll, pll> &a, const pair<ll, pll> &b) { return a.s.f < b.s.f; });

    ll time = 0;
	ll curr = 0;
	ll longest_wait = 0;

	// sorted by priority so that the highest seniority starts eating first
	priority_queue<pair<ll, pll>, vector<pair<ll, pll>>, greater<pair<ll, pll>>> waiting;
	// as long as we haven't processed all cows or there are still cows waiting
	while (curr < n || !waiting.empty()) {
		// this cow can be processed.
		if (curr < n && cows[curr].s.f <= time) {
			waiting.push(cows[curr]);
			curr++;
			// no cow waiting, skip to the next cow.
		} else if (waiting.empty()) {
			// set time to the ending time of the next cow.
			time = cows[curr].s.f + cows[curr].s.s;
			curr++;
		} else {
			// process the next cow
			pair<ll, pll> next = waiting.top();
			longest_wait = max(longest_wait, time - next.s.f);

			// set the time to when this cow finishes
			time += next.s.s;
			waiting.pop();
		}
	}

	cout << longest_wait << endl;
}