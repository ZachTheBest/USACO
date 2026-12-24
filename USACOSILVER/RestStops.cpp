// #define reststops 1;
// #ifdef reststops
#include <fstream>
#include <iostream>
using namespace std;

int32_t trailLen, stopNum, fRate, bRate;
int32_t x[100000];
int32_t c[100000];
bool good[100000];

int main() {

	ifstream in;
	in.open("reststops.in");
	in >> trailLen >> stopNum >> fRate >> bRate;
	//	scan in rest stop data
	for (int i = 0; i < stopNum; i++) { in >> x[i] >> c[i]; }

	// find all "best" stops
	int32_t max = 0;
	for (int i = stopNum - 1; i >= 0; i--) {
		good[i] = false;
		if (c[i] > max) {  // there are no stops after stop i that are "better"
			good[i] = true;
			max = c[i];
		}
	}

	// simulate the whole trail
	long long prevStopPos = 0;
	long long ans = 0;
	for (int i = 0; i < stopNum; i++) {
		if (good[i]) {
			long long travelDist = x[i] - prevStopPos;
			long long fTime = travelDist * fRate;
			long long bTime = travelDist * bRate;
			long long restTime = fTime - bTime;
			ans += restTime * c[i];
			prevStopPos = x[i];
		}
	}
	// */
	ofstream out;
	out.open("reststops.out");
	out << ans << endl;
	out.close();

	// cout << ans << endl;

	return 0;
}
// #endif