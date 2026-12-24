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
#define s second
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout
int switching(int a) {
	int ans = 0;
	if (a == 0) {
		ans = 1;
	}
	return ans;
}
int main() {
	freopen("blink.in", "r", stdin);
	freopen("blink.out", "w", stdout);
	int n;
	long long b;
	cin >> n >> b;
	int input[n];
	int loop = 0;
	int start = 0;
	vector<string> previous;

	for (int i = 0; i < n; i++) {
		cin >> input[i];
	}
	for (int i = 0; i < b; i++) {
		string a = "";
		int prev[n];
		for (int k = 0; k < n; k++) {
			prev[k] = input[k];
		}
		for (int j = 0; j < n; j++) {
			if (j == 0 && prev[n - 1] == 1) {
				input[j] = switching(input[j]);
			}
			else if (prev[j - 1] == 1) {
				input[j] = switching(input[j]);
			}
		}
		for (int j = 0; j < n; j++) {
			a += to_string(input[j]);
		}
		for (int j = 0; j < previous.size(); j++) {
			if (previous[j] == a) {
				loop = i - j;
				start = j;
				break;
			}
		}
		if (loop != 0) {
			break;
		}
		previous.push_back(a);
	}
	if (loop != 0) {
		for (int i = start; i < b % loop; i++) {
			int prev[n];
			for (int k = 0; k < n; k++) {
				prev[k] = input[k];
			}
			for (int j = 0; j < n; j++) {
				if (j == 0 && prev[n - 1] == 1) {
					input[j] = switching(input[j]);
				}
				else if (prev[j - 1] == 1) {
					input[j] = switching(input[j]);
				}
			}
		}
	}

	for (int i = 0; i < n; i++) {
		cout << input[i] << "\n";
	}
}