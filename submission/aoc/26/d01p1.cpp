#include <bits/stdc++.h>
using namespace std;

int main() {
	int p = 0, ans = 0;
	string a, s = "roygbv";
	cin >> a;
	
	for(const auto &c: a) {
		p = (p + 1) % 6, ans++;
		while(s[p] != c) p = (p + 1) % 6, ans++;
	}
	cout << ans;
}