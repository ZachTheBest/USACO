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
	freopen("badmilk.in", "r", stdin);
	freopen("badmilk.out", "w", stdout);
	int n, m, d, s;
	cin >> n >> m >> d >> s;
	int drank[d][3];
	int sick[s][2];
	int ans = 0;

	for (int i = 0; i < d; i++) {
		cin >> drank[i][1] >> drank[i][2] >> drank[i][0];
	}
	for (int i = 0; i < s; i++) {
		cin >> sick[i][0] >> sick[i][1];
	}
	for (int i = 1; i <= m; i++) {
		bool c[s];
		for (int j = 0; j < s; j++) {
			c[j] = false;
		}
		int check = true;
		for (int j = 0; j < s; j++) {
			for (int k = 0; k < d; k++) {
				if (drank[k][1] == sick[j][0]) {
					if (drank[k][2] == i) {
						if (drank[k][0] < sick[j][1]) {
							c[j] = true;
						}
					}
				}
			}
		}
		for (int j = 0; j < s; j++) {
			if (c[j] == false) {
				check = false;
				break;
			}
		}
		if (check == false) {
			continue;
		}

		bool counter[n];
		int a = 0;
		for (int j = 0; j < n; j++) {
			counter[j] = false;
		}
		for (int j = 0; j < d; j++) {
			if (drank[j][2] == i) {
				counter[drank[j][1] - 1] = true;
			}
		}
		for (int j = 0; j < n; j++) {
			if (counter[j] == true) {
				a++;
			}
		}
		ans = max(ans, a);
	}
	cout << ans << endl;
}