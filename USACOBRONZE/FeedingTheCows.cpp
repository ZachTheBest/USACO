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
	int ns[t];
	int ks[t];
	vector<char> order[t];

	for (int i = 0; i < t; i++) {
		cin >> ns[i] >> ks[i];
		string a;
		cin >> a;
		for (int j = 0; j < ns[i]; j++) {
			order[i].push_back(a.at(j));
		}
	}

	for (int i = 0; i < t; i++) {
		int last_g = -ks[i] - 1;
		int last_h = -ks[i] - 1;
		int count = 0;
		char ans[ns[i]];
		for (int j = 0; j < ns[i]; j++) {
			ans[j] = '.';
		}
		for (int j = 0; j < ns[i]; j++) {
			if (order[i].at(j) == 'H' && (j - last_h > ks[i])) {
				last_h = min(ns[i] - 1, j + ks[i]);
				if (ans[last_h] != '.') {
					last_h--;
				}
				ans[last_h] = 'H';
				count++;
			}
			else if (order[i].at(j) == 'G' && (j - last_g > ks[i])) {
				last_g = min(ns[i] - 1, j + ks[i]);
				if (ans[last_g] != '.') {
					last_g--;
				}
				ans[last_g] = 'G';
				count++;
			}
		}
		cout << count << "\n";
		for (int j = 0; j < ns[i]; j++) {
			cout << ans[j];
		}
		cout << "\n";
	}
}