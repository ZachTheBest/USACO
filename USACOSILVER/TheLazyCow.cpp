//#include <fstream>
//
//#define MAX 801
//
//using namespace std;
//
//int n, k, mat[MAX][MAX], best;
//
//int main()
//{
//	ifstream fin("lazy.in");
//	fin >> n >> k;
//	// rotate the matrix 45 degrees
//	for (int i = 0; i < n; i++)
//		for (int j = 0; j < n; j++)
//			fin >> mat[i + j][n - i + j - 1];
//	fin.close();
//
//	// 45 degree rotation expands the size of the matrix
//	// it also includes the cells with half distance
//	int t = (n + 1) % 2;	// t is used to avoid non-lattice points
//	n = n * 2 - 1;
//	for (int i = 0; i < n; i++, t = 1 - t)
//	{
//		// calculate the sum of 2k x 2k region
//		// Bessie can only be positioned in lattice points
//		int sum = 0;
//		for (int a = max(i - k, 0); a < n && a <= i + k; a++)
//			for (int b = max(t - k, 0); b < n && b <= t + k; b++)
//				sum += mat[a][b];
//		if (best < sum) best = sum;
//
//		// slide the region
//		for (int j = t + 1; j + k < n; j++)
//		{
//			for (int a = max(i - k, 0); a < n && a <= i + k; a++)
//			{
//				if (j - k - 1 >= 0) sum -= mat[a][j - k - 1];
//				sum += mat[a][j + k];
//			}
//			// update the sum only in lattice points
//			if (j % 2 == t && best < sum) best = sum;
//		}
//	}
//
//	ofstream fout("lazy.out");
//	fout << best << endl;
//	fout.close();
//}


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
	freopen("lazy.in", "r", stdin);
	freopen("lazy.out", "w", stdout);
	int ans = 0;
	int n, k;
	cin >> n >> k;

	ll arr[n + 2][n + 2];
	ll sums[n + 2][n + 2];
	for (int i = 0; i <= n + 1; i++) {
		for (int j = 0; j <= n + 1; j++) {
			if (i == 0 || j == 0 || i == n + 1 || j == n + 1) {
				arr[i][j] = 0;
				sums[i][j] = 0;
			}
			else {
				cin >> arr[i][j];
				sums[i][j] = arr[i][j];
			}
		}
	}

	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			if (i) sums[i][j] += sums[i - 1][j];
			if (j) sums[i][j] += sums[i][j - 1];
			if (i && j) sums[i][j] -= sums[i - 1][j - 1];
		}
	}

	// 	for(int i = 0; i <= n+1; i++){
	// 	    for(int j = 0; j <= n+1; j++){
	// 	        cout << sums[i][j] << " ";
	// 	    }
	// 	    cout << endl;
	// 	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			int x1 = max(0, i - k);
			int x2 = min(n, i + k - 1);
			int y1 = max(0, j - k);
			int y2 = min(n, j + k - 1);

			int grass = 0;
			grass += sums[x2][y2] - sums[x1][y2] - sums[x2][y1] + sums[x1][y1];
			grass += arr[x1][j] + arr[x2 + 1][j] + arr[i][y1] + arr[i][y2 + 1];
			ans = max(grass, ans);
		}
	}

	cout << ans << endl;

}