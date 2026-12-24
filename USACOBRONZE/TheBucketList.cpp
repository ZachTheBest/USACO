#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <valarray>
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
	freopen("blist.in", "r", stdin);
	freopen("blist.out", "w", stdout);

	int n;
	cin >> n;
	pair<int, int> times[n + 1];
	int b[n + 1];

	for (int i = 1; i <= n; i++) {
		cin >> times[i].first >> times[i].second >> b[i];
	}

	int buckets[1001];
	int ans = 0;

	for (int i = 1; i <= 1000; i++) {
		buckets[i] = 0;
	}

	for (int i = 1; i <= 1000; i++) {
		for (int j = 1; j <= n; j++) {
			if (times[j].first <= i && i <= times[j].second) {
				buckets[i] += b[j];
			}
		}
	}

	for (int i = 1; i <= 1000; i++) {
		ans = max(buckets[i], ans);
	}
	cout << ans << endl;
}