
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> pre(n, 0);   // Store prerequisites for every node

        for(int i = 0; i < edges.size(); i++) {

            int u = edges[i][0];
            int v = edges[i][1];

            pre[v] |= (1 << u);
        }
        
        int total = 1 << n;  // DP for all possible subsets
        vector<long long> dp(total, LLONG_MIN);
        dp[0] = 0;  // Initially, no node is processed

        // Try every possible processed-node mask
        for(int mask = 0; mask < total; mask++) {

            if(dp[mask] == LLONG_MIN) {
                continue;
            }
            
            int pos = __builtin_popcount(mask) + 1; // Next available position

            // Try selecting every unprocessed node
            for(int i = 0; i < n; i++) {

                // Skip if already processed
                if(mask & (1 << i)) {
                    continue;
                }

                // Check whether all prerequisites are processed
                if((mask & pre[i]) != pre[i]) {
                    continue;
                }

                // Add this node to the current mask
                int newMask = mask | (1 << i);

                // Calculate maximum profit
                dp[newMask] = max(
                    dp[newMask],
                    dp[mask] + 1LL * score[i] * pos
                );
            }
        }

        // All nodes are processed
        return dp[total - 1];
    }
};
