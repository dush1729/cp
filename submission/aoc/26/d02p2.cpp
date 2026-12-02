#include <bits/stdc++.h>
using namespace std;

int main() {
	string a, s = "roygbv";
	cin >> a;

	unordered_map <char, int> m;
	for(const auto &c: a) {
		m[c]++;
	}
	
	int p = 0, ans = 0;
	for(const auto &c: a) {
		pair <int, char> farthest = {-1, 'z'};
		for(const auto &[ch, _]: m) {
			int i = (p + 1) % 6, moves = 1;
			while(ch != s[i]) i = (i + 1) % 6, moves++;

			farthest = max(farthest, {moves, ch});
		}

		m[farthest.second]--;
		if(m[farthest.second] == 0) m.erase(farthest.second);

		ans += farthest.first, p = (p + farthest.first) % 6;
	}
	cout << ans;
}