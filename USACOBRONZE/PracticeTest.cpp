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
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string a;
		cin >> a;
		int ans = -1;
		bool f = false;
		bool s = false;
		bool t = false;
		for (int j = 1; j < a.size() - 1; j++) {
			if (a.at(j - 1) == 'M' && a.at(j) == 'O' && a.at(j + 1) == 'O') {
				f = true;
				break;
			}
			if (a.at(j - 1) == 'O' && a.at(j) == 'O' && a.at(j + 1) == 'O') {
				s = true;
			}
			if (a.at(j - 1) == 'M' && a.at(j) == 'O' && a.at(j + 1) == 'M') {
				s = true;
			}
			if (a.at(j - 1) == 'O' && a.at(j) == 'O' && a.at(j + 1) == 'M') {
				t = true;
			}
		}
		if (f == true) {
			ans = a.size() - 3;
		}
		else if (s == true) {
			ans = a.size() - 2;
		}
		else if (t == true) {
			ans = a.size() - 1;
		}
		cout << ans << "\n";
	}
}
