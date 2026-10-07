#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    short n, m;
    cin >> n >> m;

    vector<char> letters = {'A', 'B', 'C', 'D'};
    vector<vector<char>> grid(n, vector<char>(m));

    for (short i = 0; i < n; i++) {
        for (short j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    for (short i = 0; i < n; i++) {
        for (short j = 0; j < m; j++) {
            for (auto &letter : letters) {
                if ((grid[i][j] != letter) && (i - 1 < 0 || grid[i - 1][j] != letter) && (j - 1 < 0 || grid[i][j - 1] != letter)) {
                    grid[i][j] = letter;
                    break;
                }
            }
        }
    }

    for (short i = 0; i < n; i++) {
        for (short j = 0; j < m; j++) {
            cout << grid[i][j];
        }
        cout << '\n';
    }

    return 0;
}
