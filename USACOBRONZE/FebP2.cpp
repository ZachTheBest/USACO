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
	int t;
	cin >> t;
	string ans[t];

	for (int i = 0; i < t; i++) {
		int a;
		cin >> a;
		char want[a][a];
		char grid[a][a];
		int num = 0;
		for (int j = 0; j < a; j++) {
			for (int k = 0; k < a; k++) {
				grid[j][k] = '.';
			}
		}
		for (int j = 0; j < a; j++) {
			string b;
			cin >> b;
			for (int k = 0; k < b.size(); k++) {
				want[j][k] = b.at(k);
			}
		}
		int b;
		cin >> b;
		char stamp[4][b][b];
		for (int j = 0; j < b; j++) {
			string c;
			cin >> c;
			for (int k = 0; k < c.size(); k++) {
				stamp[0][j][k] = c.at(k);
				if (stamp[0][j][k] == '*') {
					num++;
				}
			}
		}
		for (int j = 1; j <= 3; j++) {
			int counter = 0;
			for (int k = b - 1; k >= 0; k--) {

				for (int d = 0; d < b; d++) {
					stamp[j][k][d] = stamp[j - 1][d][counter];
				}
				counter++;
			}
		}
		for (int z = 0; z < 4; z++) {
			for (int j = 0; j < (a - b) + 1; j++) {
				for (int k = 0; k < (a - b) + 1; k++) {
					int counter = 0;
					for (int d = 0; d < b; d++) {
						for (int l = 0; l < b; l++) {
							if (want[j + d][k + l] == stamp[z][d][l] && stamp[z][d][l] == '*') {
								counter++;
							}
						}
					}
					if (counter == num) {
						for (int d = 0; d < b; d++) {
							for (int l = 0; l < b; l++) {
								if (want[j + d][k + l] == stamp[z][d][l] && stamp[z][d][l] == '*') {
									grid[j + d][k + l] = '*';
								}
							}
						}
					}

				}
			}
		}
		bool check = true;
		for (int j = 0; j < a; j++) {
			for (int k = 0; k < a; k++) {
				if (want[j][k] != grid[j][k]) {
					check = false;
					break;
				}
			}
			if (check == false) {
				break;
			}
		}
		if (check == true) {
			ans[i] = "YES";
		}
		else {
			ans[i] = "NO";
		}
	}
	for (int i = 0; i < t; i++) {
		cout << ans[i] << "\n";
	}
}