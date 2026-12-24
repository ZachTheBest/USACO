#include<bits/stdc++.h>
#define int long long
#define nl "\n"
using namespace std;

int exe() {
	int ans = 0, n;
	cin >> n; vector<int> h(n);
	for (int& i : h) cin >> i;
	if (n == 1) return 0;
	for (int j : {1, 2}) {
		for (int i = 1; i < n - 1; i++) {
			if (h[i] > h[i - 1]) {
				int dif = h[i] - h[i - 1];
				ans += 2 * dif, h[i + 1] -= dif, h[i] = h[i - 1];
			}
		}
		if (h[n - 1] > h[n - 2]) return -1;
		// now h is non-increasing
		reverse(h.begin(), h.end());
		// now h is non-decreasing
	}
	// now h is all equal
	return h[0] < 0 ? -1 : ans;
}

signed main() {
	cin.tie(0)->sync_with_stdio(0); cin.exceptions(ios_base::failbit);
	int t; cin >> t;
	while (t--) cout << exe() << nl;
}
























































//#include <algorithm>
//#include <fstream>
//#include <iostream>
//#include <set>
//#include <unordered_map>
//#include <unordered_set>
//#include <complex>
//#include <vector>
//using namespace std;
////#include <ext/pb_ds/assoc_container.hpp>
////#include <ext/pb_ds/tree_policy.hpp>
////using namespace __gnu_pbds;
////template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
//typedef pair<int, int> pii;
//typedef pair<int, string> pis;
//typedef pair<int, short> pish;
//typedef pair<string, string> pss;
//typedef pair<int, char> pic;
//typedef pair<pii, int> piii;
//typedef pair<double, double> pdd;
//typedef pair<float, float> pff;
//typedef long long ll;
//typedef long double ld;
//typedef unsigned long long ull;
//typedef unsigned int uint;
//typedef unsigned short ushort;
//typedef pair<uint, uint> puint;
//typedef pair<ll, ll> pll;
//typedef pair<pll, ll> plll;
//typedef pair<pll, ld> plld;
//typedef pair<int, ll> pil;
//typedef pair<ull, ull> pull;
//typedef pair<ld, ld> pld;
//typedef complex<double> cd;
////#define max(n, m) ((n>m)?n:m)
////#define min(n, m) ((n<m)?n:m)
//#define f first
//#define s second
//#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//#define eps 1e-9
//#define leni(x) sizeof(x)/sizeof(int)
////#define cin fin
////#define cout fout
//int ns[100];
//vector<long long> cow[100];
//int getans(int t) {
//	int ans = 0;
//	if (ns[t] == 1) {
//		return 0;
//	}
//	else {
//		for (int j = 0; j < 2; j++) {
//			for (int k = 1; k < ns[t] - 1; k++) {
//				if (cow[t].at(k) > cow[t].at(k - 1)) {
//					int dif = cow[t].at(k) - cow[t].at(k - 1);
//					ans += 2 * dif;
//					cow[t].at(k + 1) -= dif;
//					cow[t].at(k) = cow[t].at(k - 1);
//				}
//			}
//			if (cow[t].at(ns[t] - 1) > cow[t].at(ns[t] - 2)) {
//				return -1;
//			}
//			reverse(cow[t].begin(), cow[t].end());
//		}
//	}
//	if (cow[t].at(0) > 0) {
//		return ans;
//	}
//	else {
//		return -1;
//	}
//}
//
//int main() {
//	int t;
//	cin >> t;
//
//	for (int i = 0; i < t; i++) {
//		cin >> ns[i];
//		for (int j = 0; j < ns[i]; j++) {
//			long long a;
//			cin >> a;
//			cow[i].push_back(a);
//		}
//	}
//	for (int i = 0; i < t; i++) {
//		cout << getans(i) << "\n";
//	}
//}