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
	freopen("cowrace.in", "r", stdin);
	freopen("cowrace.out", "w", stdout);

	int n, m;
	cin >> n >> m;
	int bessie[n][2];
	int elsie[m][2];
	int b[1000000];
	int e[1000000];
	int tb = 0;
	int te = 0;
	int leader = 0;
	int ans = 0;
	for (int i = 0; i < 1000000; i++) {
		b[i] = 0;
		e[i] = 0;
	}

	for (int i = 0; i < n; i++) {
		cin >> bessie[i][0] >> bessie[i][1];
	}

	for (int i = 0; i < m; i++) {
		cin >> elsie[i][0] >> elsie[i][1];
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < bessie[i][1]; j++) {
			b[tb] = bessie[i][0];
			tb++;
		}
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < elsie[i][1]; j++) {
			e[te] = elsie[i][0];
			te++;
		}
	}
	tb = 0;
	te = 0;

	for (int i = 0; i < 1000000; i++) {
		tb += b[i];
		te += e[i];
		if (tb > te) {
			if (leader == 1) {
				ans++;
			}
			leader = -1;
		}
		else if (tb < te) {
			if (leader == -1) {
				ans++;
			}
			leader = 1;
		}
	}

	cout << ans << endl;
}