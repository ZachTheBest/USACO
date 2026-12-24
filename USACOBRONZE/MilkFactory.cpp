#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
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
	freopen("factory.in", "r", stdin);
	freopen("factory.out", "w", stdout);
	int n;
	cin >> n;
	int ans = -1;
	pair<int, int> path[n - 1];
	for (int i = 0; i < n - 1; i++) {
		cin >> path[i].first >> path[i].second;
	}
	for (int i = 1; i <= n; i++) {
		bool check = true;
		for (int j = 1; j <= n; j++) {
			if (i == j) {
				continue;
			}
			int prev = j;
			while (true) {
				for (int k = 0; k < n - 1; k++) {
					if (prev == path[k].first) {
						prev = path[k].second;
						break;
					}
					if (k == n - 2) {
						check = false;
						break;
					}
				}
				if (check == false) {
					break;
				}
				if (prev == i) {
					break;
				}
			}
			if (check == false) {
				break;
			}
		}
		if (check == true) {
			ans = i;
			break;
		}
	}
	cout << ans << endl;
}