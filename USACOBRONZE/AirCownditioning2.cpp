#include<bits/stdc++.h> 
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

int main() {
	int n, m;
	cin >> n >> m;
	pair<pair<int, int>, int> cows[n];
	pair<pair<int, int>, pair<int, int>> ac[m];
	vector<int> ans;
	int sum = 100000;
	for (int i = 0; i < n; i++) {
		cin >> cows[i].f.f >> cows[i].f.s >> cows[i].s;
	}
	for (int i = 0; i < m; i++) {
		cin >> ac[i].f.f >> ac[i].f.s >> ac[i].s.f >> ac[i].s.s;
	}
	vector<vector<int>> clist;
	vector<int> a;
	clist.push_back(a);
	for (int i = 0; i < m; i++) {
		vector<vector<int>> new_clist;
		for (int j = 0; j < clist.size(); j++) {
			vector<int> a = clist.at(j);
			a.push_back(0);
			vector<int> b = clist.at(j);
			b.push_back(1);
			new_clist.push_back(a);
			new_clist.push_back(b);
		}
		clist = new_clist;
	}
	int r[100];
	for (int i = 0; i < 100; i++) {
		r[i] = 0;
	}
	for (int i = 0; i < n; i++) {
		for (int j = cows[i].f.f - 1; j <= cows[i].f.s - 1; j++) {
			r[j] = cows[i].s;
		}
	}
	for (int i = 0; i < clist.size(); i++) {
		int r2[100];
		vector<int> save;
		bool check = true;
		for (int j = 0; j < 100; j++) {
			r2[j] = r[j];
		}
		for (int j = 0; j < clist.at(i).size(); j++) {
			if (clist.at(i).at(j) == 0) {
				continue;
			}
			save.push_back(j);
			for (int k = ac[j].f.f - 1; k <= ac[j].f.s - 1; k++) {
				r2[k] -= ac[j].s.f;
			}
		}
		for (int j = 0; j < 100; j++) {
			if (r2[j] > 0) {
				check = false;
				break;
			}
		}
		if (check == true) {
			int check2 = 0;
			for (int i = 0; i < save.size(); i++) {
				check2 += ac[save.at(i)].s.s;
			}
			sum = min(check2, sum);
		}
	}
	cout << sum << endl;
}