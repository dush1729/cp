#include "bits/stdc++.h"
using namespace std;
using ll = long long;
const int areTests = 0;



void run_test(int testcase) {
	int n = 21;
	unordered_map <int, int> f;
	for(int i = 0; i < n; i++) {
		int x;
		cin >> x;
		f[x]++;
	}

	vector <pair <int, int>> v;
	for(const auto &[x, f]: f) {
		v.push_back({f, x});
	}
	sort(v.rbegin(), v.rend());

	assert(v.size() > 2);
	cout << v[0].second * v[1].second * v[2].second;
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