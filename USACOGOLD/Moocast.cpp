#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>

using std::cout;
using std::endl;
using std::vector;

// BeginCodeSnip{DSU}
class DSU {
  private:
	vector<int> parents;
	vector<int> sizes;

  public:
	DSU(int size) : parents(size), sizes(size, 1) {
		for (int i = 0; i < size; i++) { parents[i] = i; }
	}

	int get_top(int n) {
		return parents[n] == n ? n : (parents[n] = get_top(parents[n]));
	}

	bool link(int n1, int n2) {
		n1 = get_top(n1);
		n2 = get_top(n2);
		if (n1 == n2) { return false; }
		if (sizes[n1] < sizes[n2]) { std::swap(n1, n2); }
		sizes[n1] += sizes[n2];
		parents[n2] = n1;
		return true;
	}
};
// EndCodeSnip

struct Edge {
	int a, b, dist;
};

int main() {
	std::ifstream read("moocast.in");

	int n;
	read >> n;

	vector<int> x(n);
	vector<int> y(n);

	for (int i = 0; i < n; i++) { read >> x[i] >> y[i]; }

	// Generate distances between all pairs of cows.
	vector<Edge> edges;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			int dx = x[i] - x[j];
			int dy = y[i] - y[j];
			edges.push_back({i, j, dx * dx + dy * dy});
		}
	}

	// Sort edges by their distance.
	auto cmp = [](const Edge &e1, const Edge &e2) { return e1.dist < e2.dist; };
	std::sort(edges.begin(), edges.end(), cmp);

	// Add edges from the smallest distance to the largest until the graph is
	// connected. The answer is the last edge added.
	int last_dist = 0;
	int comp_num = n;
	DSU dsu(n);
	for (const Edge &e : edges) {
		if (dsu.link(e.a, e.b)) {
			last_dist = e.dist;
			if (--comp_num == 1) { break; }
		}
	}

	std::ofstream("moocast.out") << last_dist << endl;
}