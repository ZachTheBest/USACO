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
	//Input
	long long n, m;
	cin >> n >> m;

	//Create lists
	long long cows[n]; //Cow Heights
	long long candy[m]; //Candy Heights
	long long dif[n]; // Difference between increasing cows height

	//Input Cows Heights
	for (long long i = 0; i < n; i++) {
		cin >> cows[i];
	}
	//Input Candy's Heights
	for (long long i = 0; i < m; i++) {
		cin >> candy[i];
	}

	//Iterating through each candy
	for (long long i = 0; i < m; i++) {
		//Find Difference
		for (long long j = 0; j < n; j++) {
			if (j == 0) {
				dif[j] = cows[j];
			}
			else {
				dif[j] = cows[j] - cows[j - 1];
			}
		}
		//Eating candy loop
		for (long long j = 0; j < n; j++) {
			if (candy[i] == 0) {
				break;
			}
			if (dif[j] <= 0) {
				continue;
			}
			int d = min(dif[j], candy[i]);
			candy[i] -= d;
			cows[j] += d;
		}
	}
	//Printing Answer
	for (long long i = 0; i < n; i++) {
		cout << cows[i] << "\n";
	}
}