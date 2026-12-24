#include <iostream>
#include <vector>
#include <algorithm>
// Problem: CSES - Sum of Two Values
// Link: https://cses.fi/problemset/task/164
using namespace std;

//holds the values and indices, respectively
vector<pair<int, int>> a;
 
int main() {
	int n, sum; cin >> n >> sum;
	a.resize(n);
	for (int i = 0; i < n; i++){
		cin >> a[i].first;
		a[i].second = i;
	}
	
	//sort the array by value
	sort(a.begin(), a.end());
 
	//use 2 pointers, one set to the end and one set to the beginning
	int i = 0, j = n - 1;
	
	while (i < j){
		//sum of the 2 values
		int s = a[i].first + a[j].first;
		if (s == sum){
			cout << a[i].second + 1 << " " << a[j].second + 1 << endl;
			return 0;
		} else if (s < sum){
			i++;
		} else {
			j--;
		}
	}
 
	cout << "IMPOSSIBLE" << endl;
}