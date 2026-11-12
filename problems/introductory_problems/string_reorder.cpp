#include <iostream>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	string s;
	cin >> s;

	long cnt[26] = {};
	for (char c : s) cnt[c - 'A']++;

	long n = s.size(), max_rep = 0;
	for (int c = 0; c < 26; c++) if (cnt[c] > max_rep) max_rep = cnt[c];

	if (max_rep * 2 > n + 1) { cout << -1 << '\n'; return 0; }

	for (long i = 0; i < n; i++) {
		bool found = false;
		for (int c = 0; c < 26; c++) {
			if (cnt[c] == 0) continue;
			if (i > 0 && s[i - 1] == 'A' + c) continue;

			cnt[c]--;
			max_rep = 0;
			for (int d = 0; d < 26; d++) if (cnt[d] > max_rep) max_rep = cnt[d];

			if (max_rep * 2 > n - i) cnt[c]++;
			else { s[i] = 'A' + c; found = true; break; }
		}
		if (!found) { cout << -1 << '\n'; return 0; }
	}

	cout << s << '\n';
	return 0;
}
