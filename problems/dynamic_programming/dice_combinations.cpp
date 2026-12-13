#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1000000000 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<unsigned long long> comb(n + 1, 0);
    comb[0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= 6 && j <= i; j++) {
            comb[i] += comb[i - j];
        }
        comb[i] %= MOD;
    }

    cout << comb[n] << '\n';

    return 0;
}