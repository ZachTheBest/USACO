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
#define s first
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout

int main() {
	 freopen("guess.in", "r", stdin);
	 freopen("guess.out", "w", stdout);

	int n;
	cin >> n;
	vector<string> animal[n];
	int ans = 0;

	for (int i = 0; i < n; i++) {
		string a;
		cin >> a;
		int b;
		cin >> b;
		for (int j = 0; j < b; j++) {
			string c;
			cin >> c;
			animal[i].push_back(c);
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			int counter = 0;
			if (i == j) {
				continue;
			}
			for (int k = 0; k < animal[i].size(); k++) {
				for (int d = 0; d < animal[j].size(); d++) {
					if (animal[i].at(k) == animal[j].at(d)) {
						counter++;
					}
				}
			}
			ans = max(ans, counter);
		}
	}
	cout << ans + 1 << "\n";
}