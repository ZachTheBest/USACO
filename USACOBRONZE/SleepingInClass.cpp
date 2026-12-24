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
	int T;
	cin >> T;
	vector<int> a[T];
	int save[T];
	int sum[T];
	int n[T];

	for (int i = 0; i < T; i++) {
		save[i] = 0;
		sum[i] = 0;
	}

	for (int i = 0; i < T; i++) {
		cin >> n[i];
		for (int j = 0; j < n[i]; j++) {
			int b;
			cin >> b;
			a[i].push_back(b);
			sum[i] += b;
		}
	}

	for (int i = 0; i < T; i++) {
		for (int j = n[i]; j >= 1; j--) {
			if (sum[i] % j == 0) {
				int want = sum[i] / j;
				int cur = 0;
				bool check = true;
				for (int k = 0; k < n[i]; k++) {
					cur += a[i].at(k);
					if (cur > want) {
						check = false;
						break;
					}
					if (cur == want) {
						cur = 0;
					}
				}
				if (check == true) {
					save[i] = n[i] - j;
					break;
				}
			}
		}
	}

	for (int i = 0; i < T; i++) {
		cout << save[i] << "\n";
	}
}