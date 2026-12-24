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

int main() {
	freopen("bcs.in", "r", stdin);
	freopen("bcs.out", "w", stdout);
	int n, k;
	cin >> n >> k;
	vector<pair<int, int>> ans;
	vector<pair<int, int>> choices[k];
	int f = 0;
	int s = 0;
	for (int i = 0; i < n; i++) {
		string a;
		cin >> a;
		for (int j = 0; j < n; j++) {
			if (a.at(j) == '#') {
				ans.push_back(make_pair(i, j));
			}
		}
	}
	for (int d = 0; d < k; d++) {
		for (int i = 0; i < n; i++) {
			string a;
			cin >> a;
			for (int j = 0; j < n; j++) {
				if (a.at(j) == '#') {
					choices[d].push_back(make_pair(i, j));
				}
			}
		}
	}
	for (int i = 0; i < k; i++) {
		bool done = false;
		for (int j = 0; j < k; j++) {
			if (i == j || choices[i].size() + choices[j].size() != ans.size()) {
				continue;
			}
			bool check[ans.size()];
			bool check3 = true;
			for (int d = 0; d < ans.size(); d++) {
				check[d] = false;
			}
			int x = 0;
			int y = 0;
			for (int d = 0; d < choices[i].size(); d++) {
				if (d == 0) {
					x = ans[d].first - choices[i][d].first;
					y = ans[d].second - choices[i][d].second;
				}
				for (int b = 0; b < ans.size(); b++) {
					if (x == ans[b].first - choices[i][d].first && y == ans[b].second - choices[i][d].second) {
						check[b] = true;
						break;
					}
				}
			}
			x = 0;
			y = 0;
			int save = 0;
			for (int b = 0; b < ans.size(); b++) {
				if (check[b] == false) {
					save = b;
					break;
				}
			}
			x = ans[save].first - choices[j][0].first;
			y = ans[save].second - choices[j][0].second;
			for (int d = 0; d < choices[j].size(); d++) {
				for (int b = 0; b < ans.size(); b++) {
					if (x == ans[b].first - choices[j][d].first && y == ans[b].second - choices[j][d].second) {
						if (check[b] == true) {
							check[b] = false;
							break;
						}
						else {
							check[b] = true;
							break;
						}
					}
				}
			}
			for (int d = 0; d < ans.size(); d++) {
				if (check[d] == false) {
					check3 = false;
					break;
				}
			}
			if (check3 == true) {
				f = i;
				s = j;
				done = true;
				break;
			}
		}
		if (done == true) {
			break;
		}
	}
	if (f < s) {
		cout << f + 1 << " " << s + 1 << endl;
	}
	else {
		cout << s + 1 << " " << f + 1 << endl;
	}
}