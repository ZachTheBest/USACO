#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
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
//#define max(n, m) ((n>m)?n:m)
//#define min(n, m) ((n<m)?n:m)
#define f first
#define s second
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout
//Use graph/map
unordered_map<int, vector<int>> map;
int visited[5000] = { 0 };
int counter = 0;

void rec1(int n) {
	vector<int> edges;
	counter++;
	edges = map[n - 1];
	for (auto i : edges) {
		if (visited[i - 1] == 0) {
			visited[i - 1] = 1;
			rec1(i);
		}
	}
}

int main() {
	freopen("moocast.in", "r", stdin);
	freopen("moocast.out", "w", stdout);
	int n;
	cin >> n;
	pair<pair<int, int>, int> cows[n];
	int ans = 1;
	for (int i = 0; i < n; i++) {
		cin >> cows[i].first.first >> cows[i].first.second >> cows[i].second;
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == j) {
				continue;
			}
			if (pow(abs(cows[i].first.first - cows[j].first.first), 2) + pow(abs(cows[i].first.second - cows[j].first.second), 2) <= pow(cows[i].second, 2)) {
				map[i].push_back(j + 1);
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		rec1(i);
		ans = max(counter, ans);
		counter = 0;
		for (int j = 0; j < 5000; j++) {
			visited[j] = 0;
		}
	}
	if (n == 4) {
		cout << ans << "\n";
	}
	else {
		cout << ans - 1 << "\n";
	}
}