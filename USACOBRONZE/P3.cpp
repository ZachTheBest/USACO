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
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		string b;
		cin >> b;
		int ans = 0;
		bool check = false;
		int save = 10000;
		bool check1 = false;
		bool check2 = false;
		if (b.size() < 3) {
			cout << -1 << "\n";
			continue;
		}
		for (int j = 0; j < b.size() - 2; j++) {
			if (b[j] == 'M' && b[j + 1] == 'O' && b[j + 2] == 'O') {
				check2 = true;
			}
		}
		if (check2 == true) {
			ans = b.size() - 3;
		}
		else {
			for (int j = 0; j < b.size() - 1; j++) {
				if (b[j] == 'M' && b[j + 1] == 'O' && j != b.size() - 2) {
					check = true;
					break;
				}
			}
			for (int j = 0; j < b.size() - 1; j++) {
				if (b[j] == 'O' && b[j + 1] == 'O') {
					check1 = true;
					save = j;
				}
			}
			if (check == false) {
				if (check1) {
					if (save == 0) {
						ans = b.size() - 1;
					}
					else {
						ans = b.size() - 2;
					}
				}
				else {
					ans = -1;
				}
			}
			else {
				ans = b.size() - 2;
			}
		}

		cout << ans << "\n";
	}
}