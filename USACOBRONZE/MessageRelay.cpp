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

int n;

int repetition(int i, int f[]);

int main() {
	freopen("relay.in", "r", stdin);
	freopen("relay.out", "w", stdout);
	cin >> n;
	int f[n];
	vector<int> nl;
	int ans = 0;

	for (int i = 0; i < n; i++) {
		cin >> f[i];
	}
	for (int i = 0; i < n; i++) {
		if (f[i] == 0) {
			nl.push_back(i);
		}
	}
	ans += nl.size();
	for (int i = 0; i < nl.size(); i++) {
		for (int j = 0; j < n; j++) {
			if (nl.at(i) + 1 == f[j]) {
				ans++;
				ans += repetition(j + 1, f);
			}
		}
	}
	cout << ans << endl;
}

int repetition(int i, int f[]) {
	int ans = 0;
	int save = i;
	for (int j = 0; j < n; j++) {
		if (save == f[j]) {
			ans++;
			save = j + 1;
			return ans + repetition(save, f);
		}
	}
	return ans;
}