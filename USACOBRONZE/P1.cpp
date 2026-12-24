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
	long long n;
	cin >> n;
	long long e[n];
	pair<int, int> rangeG;
	rangeG.first = 10000;
	rangeG.second = 0;
	pair<int, int> rangeH;
	rangeH.first = 10000;
	rangeH.second = 0;
	long long ans = 0;
	long long G = 0;
	long long H = 0;
	string a;
	cin >> a;
	for (int i = 0; i < n; i++) {
		cin >> e[i];
		e[i]--;
	}
	for (int i = 0; i < n; i++) {
		if (a[i] == 'G') {
			rangeG.first = min(rangeG.first, i);
			rangeG.second = max(rangeG.second, i);
		}
		else {
			rangeH.first = min(rangeH.first, i);
			rangeH.second = max(rangeH.second, i);
		}
	}
	if (e[rangeG.first] >= rangeG.second) {
		G++;
	}
	if (e[rangeH.first] >= rangeH.second) {
		H++;
	}
	if (rangeG.first < rangeH.first) {
		for (int i = 0; i < rangeH.first; i++) {
			if (a[i] == 'G' && e[i] >= rangeH.first) {
				if (G == 0) {
					G++;
				}
				else if (i != rangeG.first) {
					G++;
				}
			}
		}
	}
	else {
		for (int i = 0; i < rangeG.first; i++) {
			if (a[i] == 'H' && e[i] >= rangeG.first) {
				if (H == 0) {
					H++;
				}
				else if (i != rangeH.first) {
					H++;
				}
			}
		}
	}
	ans = G * H;
	cout << ans << endl;
}