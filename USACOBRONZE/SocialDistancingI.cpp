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
	freopen("socdist1.in", "r", stdin);
	freopen("socdist1.out", "w", stdout);
	int n;
	string cow;
	cin >> n >> cow;
	int cows[n];
	int ans = 1000000;
	for (int i = 0; i < n; i++) {
		cows[i] = int(cow[i]) - 48;
	}
	bool check = false;
	for (int i = 0; i < n; i++) {
		if (cows[i] == 1) {
			check = true;
			break;
		}
	}
	if (check == false) {
		ans = n-1;
	}
	else {
		for (int i = 0; i < 2; i++) {
			vector<int> order;
			int max = 0;
			int max1 = 0;
			int max2 = 0;
			for (int j = 0; j < n; j++) {
				if (cows[j] == 1) {
					order.push_back(j);
				}
			}
			for (int j = 0; j < order.size() - 1; j++) {
				if (order.at(j + 1) - order.at(j) > max) {
					max = order.at(j + 1) - order.at(j);
					max1 = order.at(j);
					max2 = order.at(j + 1);
				}
			}
			if (n - order.at(order.size() - 1) - 1 > order.at(0)) {
				if (n - order.at(order.size() - 1) - 1 > (max2 - max1) / 2) {
					cows[n - 1] = 1;
					continue;
				}
			}
			else {
				if (order.at(0) > (max2 - max1) / 2) {
					cows[0] = 1;
					continue;
				}
			}
			cows[(max2 + max1) / 2] = 1;
		}
		vector<int> order;
		for (int j = 0; j < n; j++) {
			if (cows[j] == 1) {
				order.push_back(j);
			}
		}
		for (int j = 0; j < order.size() - 1; j++) {
			if (order.at(j + 1) - order.at(j) < ans) {
				ans = order.at(j + 1) - order.at(j);
			}
		}
	}
	cout << ans;
}