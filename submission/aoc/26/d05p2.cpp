#include "bits/stdc++.h"
using namespace std;
using ll = long long;
const int areTests = 0;

const vector <vector <int>> instructions = {
	{1, 9},
	{4, 0},
	{3, 1, 9},
	{5},
	{2, 2},
	{0, 9},
	{3, 0, 6},
	{0, 4},
	{1, 5}
};

ll chk(ll oldn, ll newn) {
	return newn > 9999 ? oldn : newn;
}

unordered_set <ll> s;
void go(ll n, int i) {
	s.insert(n);
	for(const auto &inst: instructions) {
		int type = inst[0];

		if(type == 0) {
			ll num = chk(n, n * 10 + inst[1]);
			if(s.find(num) == s.end()) go(num, i + 1);
		} else if(type == 1) {
			ll num = chk(n, n * inst[1]);
			if(s.find(num) == s.end()) go(num, i + 1);
		} else if(type == 2) {
			ll num = chk(n, n / inst[1]);
			if(s.find(num) == s.end()) go(num, i + 1);
		} else if(type == 3) {
			string str = to_string(n);
			for(auto &c: str) {
				if(c - '0' == inst[1]) c = inst[2] + '0';
			}
			if(str.empty()) str = "0";
			ll num = chk(n, stoll(str));
			if(s.find(num) == s.end()) go(num, i + 1);
		} else if(type == 4) {
			string oct;
			for(int x = n; x > 0; x /= 8) oct += (char)(x % 8 + '0');
			reverse(oct.begin(), oct.end());
			if(oct.empty()) oct = "0";
			ll num = chk(n, stoll(oct));
			if(s.find(num) == s.end()) go(num, i + 1);
		} else if(type == 5) {
			ll num = chk(n, n / 10);
			if(s.find(num) == s.end()) go(num, i + 1);
		}
	}
}

void run_test(int testcase) {
	go(0, 0);
	ll ans = 0;
	for(const auto &x: s) ans += x;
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