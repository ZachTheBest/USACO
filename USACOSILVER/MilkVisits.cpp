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
map<int, vector<int>> connections;
int visited[100000] = { 0 };

bool bfs_itr(int c, int d, char t, string cows) {
	bool ans = false;
	vector<int> open_list;
	vector<int> edges;
	open_list.push_back(c);
	visited[c - 1] = 1;
	int i = 0;
	int a_node;
	while (i < open_list.size() > 0) {
		a_node = open_list[i];
		edges = connections[a_node - 1];
		for (auto e : edges) {
			if (visited[e - 1] == 0) {
				open_list.push_back(e);
				visited[e - 1] = 1;
				if (cows.at(visited[e - 1] - 1) == t) {
					ans = true;
				}
			}
		}
		if (ans == true) {
			break;
		}
		i++;
	}
	return ans;
}

int main() {
	freopen("milkvisits.in", "r", stdin);
	freopen("milkvisits.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	string t;
	cin >> t;
	pair<pair<int, int>, char> friends[m];
	int ans[m];
	for (int i = 0; i < m; i++) {
		ans[i] = 0;
	}
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		connections[a - 1].push_back(b);
		connections[b - 1].push_back(b);
	}
	for (int i = 0; i < m; i++) {
		cin >> friends[i].f.f >> friends[i].f.s >> friends[i].s;
		if (t.at(friends[i].f.f - 1) != t.at(friends[i].f.s - 1) || t.at(friends[i].f.f - 1) == friends[i].s) {
			ans[i] = 1;
		}
	}
	for (int i = 0; i < m; i++) {
		if (ans[i] == 0) {
			if (bfs_itr(friends[i].f.f, friends[i].f.s, friends[i].s, t)) {
				ans[i] = 1;
			}
		}
	}
	for (int i = 0; i < m; i++) {
		cout << ans[i];
	}
}