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
	freopen("balancing.in", "r", stdin);
	freopen("balancing.out", "w", stdout);
	int n, b;
	cin >> n >> b;
	int totalx[n];
	int totaly[n];
	int m = n;
	for (int i = 0; i < n; i++) {
		int c, d;
		cin >> c >> d;
		totalx[i] = c;
		totaly[i] = d;
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int ans[4] = { 0 };
			int firstL = totalx[i] + 1;
			int secondL = totaly[j] + 1;
			for (int i = 0; i < n; i++) {
				if (totalx[i] < firstL && totaly[i] < secondL) {
					ans[0]++;
				}
				if (totalx[i] < firstL && totaly[i] > secondL) {
					ans[1]++;
				}
				if (totalx[i] > firstL && totaly[i] > secondL) {
					ans[2]++;
				}
				if (totalx[i] > firstL && totaly[i] < secondL) {
					ans[3]++;
				}
			}
			m = min(max(max(max(ans[0], ans[1]), ans[2]), ans[3]), m);
		}
	}
	cout << m << endl;
}