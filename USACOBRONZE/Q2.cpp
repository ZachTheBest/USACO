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
#include <cstdlib>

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
	int n;
	cin >> n;
	string a;
	cin >> a;

	bool begin = false;
	bool end = false;
	vector<int> groups;
	int counter = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] == '1' && i == 0) {
			groups.push_back(1);
			begin = true;
			if (a[i + 1] == '0') {
				counter++;
			}
		}
		else if (a[i] == '1' && a[i - 1] == '0') {
			groups.push_back(1);
			if (i + 1 == n) {
				end = true;
				break;
			}
			if (a[i + 1] == '0') {
				counter++;
			}
		}
		else if (a[i] == '1') {
			groups.at(counter)++;
			if (i + 1 == n) {
				end = true;
				break;
			}
			if (a[i + 1] == '0') {
				counter++;
			}
		}
	}
	cout << rand() % (n / 2);
	// for(int i = 0; i < groups.size(); i++){
	// 	if(i == 0 && begin == true){

	// 	}
	// }
}