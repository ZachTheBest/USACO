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
	freopen("milktemp.in", "r", stdin);
	freopen("milktemp.out", "w", stdout);
	int n, x, y, z;
	cin >> n >> x >> y >> z;
	pair<int, int> c[2 * n];
	int save = 0;
	int counter = 0;
	int ans = 0;
	int cold = n;
	int comf = 0;
	int hot = 0;

	for (int j = 0; j < 2 * n; j++) {
		cin >> c[j].first;
		if (j % 2 == 0) {
			c[j].second = 0;
		}
		else {
			c[j].second = 1;
		}
	}
	sort(c, c + (2 * n));

	for (int j = 0; j < n * 2; j++) {
		if (c[j].second == 0) {
			cold--;
			comf++;
		}
		else {
			comf--;
			hot++;
		}
		counter = cold * x + comf * y + hot * z;
		ans = max(counter, ans);
		counter = 0;
	}
	cout << ans << endl;
}