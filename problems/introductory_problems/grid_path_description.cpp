#include <iostream>
#include <string>
using namespace std;

const int N = 7;
const int LAST_STEP = N * N - 1;
const int dr[4] = {-1, 1, 0, 0};
const int dc[4] = {0, 0, 1, -1};
const char moves[5] = "UDRL";

bool visited[N][N];
string desc;
long long answer;

inline bool is_free(int r, int c) {
	return r >= 0 && r < N && c >= 0 && c < N && !visited[r][c];
}

void dfs(int r, int c, int i) {
	if (r == N - 1 && c == 0) {
		if (i == LAST_STEP) answer++;
		return;
	}

	bool up = is_free(r - 1, c), down = is_free(r + 1, c);
	bool left = is_free(r, c - 1), right = is_free(r, c + 1);

	if (up && down && !left && !right) return;
	if (!up && !down && left && right) return;
	if (up && left && !is_free(r - 1, c - 1)) return;
	if (up && right && !is_free(r - 1, c + 1)) return;
	if (down && left && !is_free(r + 1, c - 1)) return;
	if (down && right && !is_free(r + 1, c + 1)) return;

	char move = desc[i];
	for (int j = 0; j < 4; j++) {
		if (move != '?' && move != moves[j]) continue;
		int nr = r + dr[j], nc = c + dc[j];
		if (!is_free(nr, nc)) continue;
		visited[nr][nc] = true;
		dfs(nr, nc, i + 1);
		visited[nr][nc] = false;
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> desc;
	visited[0][0] = true;
	dfs(0, 0, 0);

	cout << answer << '\n';
	return 0;
}
