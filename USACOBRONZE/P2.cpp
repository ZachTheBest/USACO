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

#include <bits/stdc++.h>

void subsetsUtil(vector<int>& A, vector<vector<int> >& res, vector<int>& subset, int index) {
	res.push_back(subset);
	for (int i = index; i < A.size(); i++) {
		subset.push_back(A[i]);
		subsetsUtil(A, res, subset, i + 1);
		subset.pop_back();
	}
	return;
}
vector<vector<int> > subsets(vector<int>& A) {
	vector<int> subset;
	vector<vector<int> > res;
	int index = 0;
	subsetsUtil(A, res, subset, index);
	return res;
}

int main() {
	int n, m;
	cin >> n >> m;
	pair<pair<int, int>, int> c[n];
	pair<pair<int, int>, pair<int, int>> ac[m];
	vector<int> f;
	int ans = 100000;
	for (int i = 0; i < m; i++) {
		f.push_back(i);
	}
	vector<vector<int>> combination = subsets(f);
	for (int i = 0; i < n; i++) {
		cin >> c[i].first.first >> c[i].first.second >> c[i].second;
	}
	for (int i = 0; i < m; i++) {
		cin >> ac[i].first.first >> ac[i].first.second >> ac[i].second.first >> ac[i].second.second;
	}
	for (int i = 0; i < combination.size(); i++) {
		int b[1000000] = { 0 };
		bool check = true;
		int cost = 0;
		for (int j = 0; j < combination.at(i).size(); j++) {
			for (int k = ac[combination.at(i).at(j)].first.first; k <= ac[combination.at(i).at(j)].first.second; k++) {
				b[k - 1] += ac[combination.at(i).at(j)].second.first;
			}
		}
		for (int j = 0; j < n; j++) {
			for (int k = c[j].first.first; k <= c[j].first.second; k++) {
				if (b[k - 1] < c[j].second) {
					check = false;
					break;
				}
			}
			if (check == false) {
				break;
			}
		}
		if (check == true) {
			for (int j = 0; j < combination.at(i).size(); j++) {
				cost += ac[combination.at(i).at(j)].second.second;
			}
			ans = min(cost, ans);
		}
	}
	cout << ans << endl;
}