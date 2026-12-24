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
	int n;
	cin >> n;
	pii cows[n];
	bool check[1000][1000];
	vector<pii> a;

	for (int i = 0; i < 1000; i++) {
		for (int j = 0; j < 1000; j++) {
			check[i][j] = false;
		}
	}

	for (int i = 0; i < n; i++) {
		cin >> cows[i].first >> cows[i].second;
	}
	int ans = 0;
	for (int i = 0; i < n; i++) {
		int counter = 0;
		check[cows[i].first][cows[i].second] = true;
		if (check[cows[i].first - 1][cows[i].second] == true) {
			counter++;
		}
		if (check[cows[i].first + 1][cows[i].second] == true) {
			counter++;
		}
		if (check[cows[i].first][cows[i].second - 1] == true) {
			counter++;
		}
		if (check[cows[i].first][cows[i].second + 1] == true) {
			counter++;
		}
		if (counter == 3) {
			ans++;
		}
		pair<int, int> a[4];
		a[0].first = cows[i].first - 1;
		a[0].second = cows[i].second;
		a[1].first = cows[i].first + 1;
		a[1].second = cows[i].second;
		a[2].first = cows[i].first;
		a[2].second = cows[i].second - 1;
		a[3].first = cows[i].first;
		a[3].second = cows[i].second + 1;
		for (int j = 0; j < 4; j++) {
			int counter = 0;
			if (check[a[j].first - 1][a[j].second]) {
				counter++;
			}
			if (check[a[j].first + 1][a[j].second]) {
				counter++;
			}
			if (check[a[j].first][a[j].second - 1]) {
				counter++;
			}
			if (check[a[j].first][a[j].second + 1]) {
				counter++;
			}
			if (counter == 3) {
				ans++;
			}
			if (counter == 4) {
				ans--;
			}
		}

		cout << ans << "\n";
	}
}