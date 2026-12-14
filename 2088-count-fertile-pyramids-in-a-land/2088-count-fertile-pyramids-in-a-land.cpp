class Solution {
public:

    int countPyramids(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;

        // Count normal pyramids
        vector<vector<int>> dp(m, vector<int>(n, 0));

        // Traverse from bottom to top
        for(int i = m - 1; i >= 0; i--) {

            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    continue;
                }

                // Last row cannot expand further
                if(i == m - 1 || j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                }
                else {
                    dp[i][j] = 1 + min({
                        dp[i + 1][j - 1],
                        dp[i + 1][j],
                        dp[i + 1][j + 1]
                    });
                }

                // Height 1 is not considered a pyramid
                ans += dp[i][j] - 1;
            }
        }

        // Reset DP for inverse pyramids
        dp.assign(m, vector<int>(n, 0));

        // Traverse from top to bottom
        for(int i = 0; i < m; i++) {

            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    continue;
                }

                // First row cannot expand upward
                if(i == 0 || j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                }
                else {
                    dp[i][j] = 1 + min({
                        dp[i - 1][j - 1],
                        dp[i - 1][j],
                        dp[i - 1][j + 1]
                    });
                }

                // Count inverse pyramids
                ans += dp[i][j] - 1;
            }
        }

        return ans;
    }
};