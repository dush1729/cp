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

	auto has_tree = [&](const pair <int, int> &p) {
		return binary_search(trees.begin(), trees.end(), p);
	};

	sort(trees.begin(), trees.end());
	int ans = 0;
	for(int i = 0; i < trees.size(); i++) {
		const auto &[xi, yi] = trees[i];
		for(int j = i + 1; j < trees.size(); j++) {
			const auto &[xj, yj] = trees[j];

			if(xi - xj == yi - yj && has_tree({xi, yj}) && has_tree({xj, yi})) {
				cout << xi << " " << yi << " " << xj << " " << yj << endl;
				ans++;
			}
		}
	}
	cout << ans;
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