#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
#include <cmath>
#include <numeric>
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
	int n, k;
	cin >> n >> k;
	vector<int> cowlocations;
	for (int i = 0; i < n; i++) {
		int location;
		cin >> location;
		location = ceil(location / 12.0);
		if (find(cowlocations.begin(), cowlocations.end(), location) == cowlocations.end()) {
			cowlocations.push_back(location);
		}
	}
	int final = cowlocations.size() * 12;
	sort(cowlocations.begin(), cowlocations.end());
	vector<int> empty;
	int last = 0;
	int islands = 0;
	for (int i = 0; i < cowlocations.size(); i++) {
		int location = cowlocations[i];
		if (location - last != 1) {
			empty.push_back(location - last - 1);
			islands++;
		}
		last = location;
	}
	sort(empty.begin(), empty.end());
	if (islands + 1 >= k) {
		final += accumulate(empty.begin(), empty.begin() + islands - k + 1, 0) * 12;
	}
	cout << final << endl;
}