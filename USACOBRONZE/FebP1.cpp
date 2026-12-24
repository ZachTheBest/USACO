#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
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
//#define max(n, m) ((n>m)?n:m)
//#define min(n, m) ((n<m)?n:m)
#define f first
#define s first
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout

int main() {
	long long n, t;
	cin >> n >> t;
	pair<long long, long long> db[n];
	long long ans = 0;

	for (long long i = 0; i < n; i++) {
		cin >> db[i].first >> db[i].second;
	}
	for (long long i = 0; i < n; i++) {
		if (db[i].first <= t) {
			if (db[i + 1].first > t || i == n - 1) {
				ans += min(db[i].second, t - db[i].first + 1);
			}
			else {
				ans += min(db[i].second, db[i + 1].first - db[i].first);
				if (db[i + 1].first <= t && db[i].second - (db[i + 1].first - db[i].first) > 0) {
					db[i + 1].second += db[i].second - (db[i + 1].first - db[i].first);
				}
			}
		}
	}
	cout << ans << endl;
}