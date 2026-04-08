#include <bits/stdc++.h>
using namespace std;

long long dp[32][64][2];

// pos = posição do bit
// diff = diferença (a - b) deslocada (+32 pra evitar negativo)
// tight = se ainda está limitado pelo número original
long long solve(vector<int>& bits, int pos, int diff, bool tight, int k) {
    if (pos == bits.size()) {
        return (abs(diff - 32) == k);
    }

    if (dp[pos][diff][tight] != -1) return dp[pos][diff][tight];

    long long res = 0;
    int limit = tight ? bits[pos] : 1;

    for (int d = 0; d <= limit; d++) {
        int new_diff = diff;

        if (d == 1) {
            // posição relativa ao LSB
            int pos_from_right = bits.size() - pos - 1;

            if (pos_from_right & 1) new_diff++;
            else new_diff--;
        }

        res += solve(bits, pos + 1, new_diff, tight && (d == limit), k);
    }

    return dp[pos][diff][tight] = res;
}

long long f(int x, int k) {
    if (x < 0) return 0;

    vector<int> bits;

    while (x > 0) {
        bits.push_back(x & 1);
        x >>= 1;
    }

    if (bits.empty()) bits.push_back(0);

    reverse(bits.begin(), bits.end());

    memset(dp, -1, sizeof(dp));

    return solve(bits, 0, 32, 1, k);
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int m, n, k;
        cin >> m >> n >> k;

        cout << f(n, k) - f(m - 1, k) << "\n";
    }
}