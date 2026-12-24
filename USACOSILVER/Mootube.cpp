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

map<int, vector<pii>> graph;

int bfs_itr(int r, int n) {
	int visited[5010] = { 0 };
	int ans = 0;
	vector<int> open_list;
	vector<pii> edges;
	open_list.push_back(n);
	visited[n - 1] = 1;
	int i = 0;
	int a_node;
	while (i < open_list.size() > 0) {
		a_node = open_list[i];
		edges = graph[a_node - 1];
		for (auto e : edges) {
			if (visited[e.f - 1] == 0 && e.s >= r) {
				open_list.push_back(e.f);
				ans++;
			}
			visited[e.f - 1] = 1;
		}
		i++;
	}
	return ans;
}

int main() {
	freopen("mootube.in", "r", stdin);
	freopen("mootube.out", "w", stdout);
	int N, Q;
	cin >> N >> Q;

	for (int i = 0; i < N - 1; i++) {
		int p, q, r;
		cin >> p >> q >> r;
		graph[p - 1].push_back(make_pair(q, r));
		graph[q - 1].push_back(make_pair(p, r));
	}
	for (int i = 0; i < Q; i++) {
		int a, b;
		cin >> a >> b;
		cout << bfs_itr(a, b) << "\n";
	}
}