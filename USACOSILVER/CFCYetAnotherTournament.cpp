/*
Opponents have distinct numbers of wins before you start to play.
The wins are like this: 0, 1, 2, ... , k-1, k, k+1, ... , n-1.
From the sorted array 'a', you can figure out the max wins possible,
which we are defining as 'k'. Players starting with wins between 0
and (k-1) cannot do better than you, and players starting with more
than (k+1) wins will always be ahead of you. Check if you can beat
the player starting with 'k' wins.
*/

#include <bits/stdc++.h>
using namespace std;

int solve() {
	int n, m; cin >> n >> m;
	vector<int> a(n);
	for (auto &x : a) cin >> x;

	vector<int> sorted_a = a;
	sort(begin(sorted_a), end(sorted_a));

	int sum = 0, k = n;
	for (int i = 0; i < n; i++) {
		if (sum + sorted_a[i] > m) {
			k = i;
			break;
		} else {
			sum += sorted_a[i];
		}
	}

	if (k == n) {
		cout << "1\n";
	} else if (k == 0) {
		cout << n+1 << endl;
	} else if (sum - sorted_a[k-1] + a[k] <= m) {
		cout << n-k << endl;
	} else {
		cout << n-k+1 << endl;
	}

	return 0;
}

int main() {
	int t; cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}