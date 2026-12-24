#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	freopen("combo.in", "r", stdin);
	freopen("combo.out", "w", stdout);
	int n, f1, f2, f3, m1, m2, m3;
	int ans = 0;
	cin >> n >> f1 >> f2 >> f3 >> m1 >> m2 >> m3;
	int f[3] = { f1, f2, f3 };
	int m[3] = { m1, m2, m3 };
	int combination = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			for (int k = 1; k <= n; k++) {
				if (abs(f1 - (i % n - 1)) <= 2 && abs(f2 - (j % n - 1)) <= 2 && abs(f3 - (k % n - 1)) <= 2) {
					combination++;
				}
				else if (abs(m1 - (i % n - 1)) <= 2 && abs(m2 - (j % n - 1)) <= 2 && abs(m3 - (k % n - 1)) <= 2) {
					combination++;
				}
			}
		}
	}
	cout << combination << endl;
}