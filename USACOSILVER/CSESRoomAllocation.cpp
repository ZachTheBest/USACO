#include<bits/stdc++.h>
using namespace std;

int main() {
cin.sync_with_stdio(0); cin.tie(0);

  int n;
  cin >> n;

  vector<vector<int>> events;

  for(int i = 0; i < n; i++) {
	int start, end;
	cin >> start >> end;
	events.push_back({start, 0, i});
	events.push_back({end, 1, i});
  }

  sort(events.begin(), events.end());

  int max_rooms = 0; // how many total rooms do you need until now
  int cur_rooms = 0; // how many distinct rooms are currently in use

  vector<int> vt; // stores which rooms are available to use

  for(int i = n; i >= 1; i--) {
	vt.push_back(i);
  }

  vector<int> assigned(n);

  for(auto& event: events) {
	if(event[1] == 0) {
	  cur_rooms++; // new person arrives at a new room
	  max_rooms = max(max_rooms, cur_rooms);
	  int person = event[2];
	  assigned[person] = vt.back();
	  vt.pop_back();
	}
	else {
	  cur_rooms--;
	  int person = event[2];
	  vt.push_back(assigned[person]);
	}
  }

  cout << max_rooms << '\n';

  for(int i = 0; i < n; i++) {
	cout << assigned[i] << " ";
  }
  cout << '\n';

  return 0;
}