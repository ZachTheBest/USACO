#include <iostream>
#include <string.h>
#include <random>
#include <fstream>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <iomanip>
#include <algorithm>
#include <math.h>
#include <cmath>
#include <vector>
#include <stack>
#include <queue>
#include <bitset>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <valarray>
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
	freopen("cownomics.in", "r", stdin);
	freopen("cownomics.out", "w", stdout);
	int N, M;
	cin >> N >> M;
	string plain[N];
	string spotted[N];
	vector<char> uniqueP;
	vector<char> uniqueS;
	int ans = 0;

	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < N; j++) {
			if (i == 0) {
				cin >> plain[j];
			}
			else {
				cin >> spotted[j];
			}
		}
	}
	for (int i = 0; i < M; i++) {
		bool d = false;
		for (int k = 0; k < N; k++) {
			uniqueP.push_back(plain[k].at(i));
		}
		for (int k = 0; k < N; k++) {
			uniqueS.push_back(spotted[k].at(i));
		}
		for (int l = 0; l < uniqueP.size(); l++) {
			for (int m = 0; m < uniqueS.size(); m++) {
				if (uniqueP.at(l) == uniqueS.at(m)) {
					d = true;
					break;
				}
			}
			if (d == true) {
				break;
			}
		}
		if (d == false) {
			ans++;
		}
		uniqueP.clear();
		uniqueS.clear();
	}
	cout << ans << endl;
}