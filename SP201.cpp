#include <iostream>
#include <vector>
#include <cstdint>

using namespace std;

int main() {
    const int N = 100;
    const int K = 50;

    int s_max = N * (N + 1) * (2 * N + 1) / 6;

    vector<vector<uint8_t>> dp(K + 1, vector<uint8_t>(s_max + 1, 0));
    dp[0][0] = 1;

    int s_curr_max = 0;
    for (int i = 1; i <= N; i++) {
        int a = i * i;
        s_curr_max += a;
        for (int k = i - 1; k >= 0; k--) {
            if (k >= K) continue;
            for (int s = 0; s <= s_curr_max - a; s++) {
                if (dp[k][s]) {
                    dp[k + 1][s + a] += dp[k][s];
                    if (dp[k + 1][s + a] > 1) {
                        dp[k + 1][s + a] = 2;
                    }
                }
            }
        }
    }

    long long sum = 0;
    for (int s = 0; s <= s_max; ++s) {
        if (dp[K][s] == 1) {
            sum += s;
        }
    }

    cout << sum << endl;

    return 0;
}
