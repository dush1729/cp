#include "bits/stdc++.h"
using namespace std;
using ll = long long;
const int areTests = 0;



void run_test(int testcase) {
	int t = 6, ans = 0;
	while(t--) {
		string a;
		cin >> a;

		int n = a.size(), moves = n;
		for(int l = 1; l < n; l++) {
			int ok = 1;
			vector prv(l, '?');
			for(int i = 0; i < n && ok; i++) {
				if(a[i] == '?') continue;
				if(prv[i % l] == '?') prv[i % l] = a[i];
				else if(prv[i % l] != a[i]) ok = 0;
			}
			if(ok) {
				moves = l;
				break;
			}
		}

		ans += moves;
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