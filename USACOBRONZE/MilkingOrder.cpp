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
	freopen("milkorder.in", "r", stdin);
	freopen("milkorder.out", "w", stdout);
	int n, m, k;
	cin >> n >> m >> k;
	int s[m];
	pair<int, int> must[k];
	int positions[n];
	int ans = 0;
	bool check = false;
	int counter = 0;
	for (int i = 0; i < n; i++) {
		positions[i] = -1;
	}
	for (int i = 0; i < m; i++) {
		cin >> s[i];
	}
	for (int i = 0; i < k; i++) {
		cin >> must[i].first >> must[i].second;
		positions[must[i].second - 1] = must[i].first;
	}

	while (check == false) {
		if (positions[counter] == 1) {
			check = true;
		}
		else if (positions[counter] < 0) {
			positions[counter] = 1;
			int i = 0;
			int j = 0;
			while (i < m && j < n) {
				bool check2 = false;
				for (int k = 0; k < n; k++) {
					if (s[i] == positions[k]) {
						check2 = true;
					}
				}
				if (check2 == true) {
					if (positions[s[i]] < j) {
						break;
					}
					else {
						j = positions[s[i]] + 1;
					}
				}
				else {
					if (positions[j] < 0) {
						positions[j] = s[i];
						i++;
					}
					j++;
				}
			}
			if (i == m) {
				check = true;
			}
		}
		counter++;
	}
	for (int i = 0; i < n; i++) {
		if (positions[i] == 1) {
			ans = i - 1;
		}
	}
	cout << ans;
}