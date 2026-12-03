#include "bits/stdc++.h"
using namespace std;
using ll = long long;
const int areTests = 0;



void run_test(int testcase) {
	int n = 141;
	vector <string> a(n);
	for(auto &s: a) cin >> s;

	int m = a[0].size();
	vector <pair <int, int>> trees;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < m; j++) {
			if(a[i][j] == '#') trees.push_back({i, j});
		}
	}

	sort(trees.begin(), trees.end());
	auto has = [&](int x, int y) {
		pair <int, int> p = {x, y};
		return binary_search(trees.begin(), trees.end(), p);
	};

	int ans = 0;
	for(int i = 0; i < trees.size(); i++) {
		const auto &[x1, y1] = trees[i];
		for(int j = i + 1; j < trees.size(); j++) {
			const auto &[x2, y2] = trees[j];
			int dx = x2 - x1, dy = y2 - y1;
			if(has(x2 - dy, y2 + dx) && has(x1 - dy, y1 + dx)) ans++;
			if(has(x2 + dy, y2 - dx) && has(x1 + dy, y1 - dx)) ans++;
		}
	}
	cout << ans / 4;
}

int main() {
	ios::sync_with_stdio(0);
	#ifndef DUSH1729
	cin.tie(0);
	#endif
	cout << fixed << setprecision(10);

	int t = 1;
	if(areTests) cin >> t;
	for(int i = 1; i <= t; i++) {
		run_test(i);
	}
}