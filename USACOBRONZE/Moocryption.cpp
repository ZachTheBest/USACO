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
	freopen("moocrypt.in", "r", stdin);
	freopen("moocrypt.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int ans = 0;
	string input[n];
	vector<string> store;

	int dx[] = { -1, -1, -1, 0, 1, 1, 1, 0 };
	int dy[] = { -1, 0, 1, 1, 1, 0, -1, -1 };
	for (int i = 0; i < n; i++) {
		cin >> input[i];
	}
	char a[n][m];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			a[i][j] = input[i].at(j);
		}
	}
	for (int x = int('A'); x < int('Z'); x++) {
		if (x == 'M') {
			continue;
		}
		for (int y = int('A'); y < int('Z'); y++) {
			int counter = 0;
			if (x == y || y == 'O') {
				continue;
			}
			for (int i = 0; i < n; i++) {
				for (int j = 0; j < m; j++) {
					if (a[i][j] == x) {
						for (int k = 0; k < 8; k++) {
							if (i + dx[k] + dx[k] >= 0 && i + dx[k] + dx[k] < n && j + dy[k] + dy[k] >= 0 && j + dy[k] + dy[k] < m) {
								if (a[i + dx[k] + dx[k]][j + dy[k] + dy[k]] == y && a[i + dx[k] + dx[k]][j + dy[k] + dy[k]] == a[i + dx[k]][j + dy[k]]) {
									counter++;
								}
							}
						}
					}
				}
			}
			ans = max(ans, counter);
		}
	}
	cout << ans << "\n";
}