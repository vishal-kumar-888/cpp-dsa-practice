
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        // Step 1: Store prerequisites using bitmasks
        vector<int> pre(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            pre[v] |= (1 << u);
        }

        // Step 2: DP initialization
        int totalMasks = 1 << n;

        vector<int> dp(totalMasks, -1);

        dp[0] = 0;

        // Step 3: Iterate through all possible subsets
        for (int mask = 0; mask < totalMasks; mask++) {

            if (dp[mask] == -1) {
                continue;
            }

            // Current position (1-based)
            int position = __builtin_popcount(mask) + 1;

            // Step 4: Try selecting every available node
            for (int i = 0; i < n; i++) {

                // Already selected?
                if (mask & (1 << i)) {
                    continue;
                }

                // Are all prerequisites selected?
                if ((mask & pre[i]) == pre[i]) {

                    int newMask = mask | (1 << i);

                    int profit = dp[mask] + score[i] * position;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        // Step 5: All nodes selected
        return dp[totalMasks - 1];
    }
};

