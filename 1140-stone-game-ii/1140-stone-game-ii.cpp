class Solution {
public:
    int n;
    vector<int> suffixSum;
    vector<vector<int>> dp;

    int solve(int index, int M, vector<int>& piles) {
        // No piles left
        if (index >= n) {
            return 0;
        }

        // Can take all remaining piles
        if (index + 2 * M >= n) {
            return suffixSum[index];
        }

        // Already calculated
        if (dp[index][M] != -1) {
            return dp[index][M];
        }

        int maximumStones = 0;

        // Try taking X piles
        for (int X = 1; X <= 2 * M; X++) {

            int newM = max(M, X);

            // Stones the opponent can get
            int opponentStones = solve(index + X, newM, piles);

            // Total remaining stones - opponent's stones
            int currentPlayerStones = suffixSum[index] - opponentStones;

            maximumStones = max(maximumStones, currentPlayerStones);
        }

        return dp[index][M] = maximumStones;
    }

    int stoneGameII(vector<int>& piles) {

        n = piles.size();

        suffixSum.resize(n + 1, 0);

        // Build suffix sum
        for (int i = n - 1; i >= 0; i--) {
            suffixSum[i] = suffixSum[i + 1] + piles[i];
        }
        dp.assign(n, vector<int>(n + 1, -1));
        return solve(0, 1, piles);
    }
};