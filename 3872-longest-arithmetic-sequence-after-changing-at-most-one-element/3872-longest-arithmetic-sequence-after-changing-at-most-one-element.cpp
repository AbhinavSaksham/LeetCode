
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2) return n;

        vector<long long> diff(n - 1);

        // Calculate adjacent differences
        for (int i = 0; i < n - 1; i++) {
            diff[i] = (long long)nums[i + 1] - nums[i];
        }

        vector<int> left(n - 1, 1);
        vector<int> right(n - 1, 1);

        // Equal difference run ending at each index
        for (int i = 1; i < n - 1; i++) {
            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Equal difference run starting at each index
        for (int i = n - 3; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int maxRun = 1;

        for (int i = 0; i < n - 1; i++) {
            maxRun = max(maxRun, left[i]);
        }

        // Extend an existing arithmetic subarray
        int ans = min(n, maxRun + 2);

        // Try replacing each interior element
        for (int i = 1; i < n - 1; i++) {

            // Two differences affected by replacing nums[i]
            long long sum = diff[i - 1] + diff[i];

            // Try using the left difference as common difference
            if (i >= 2) {
                long long d = diff[i - 2];

                if (sum == 2 * d) {
                    int l = left[i - 2];

                    // Include right run only if its difference matches
                    int r = 0;
                    if (i + 1 < n - 1 && diff[i + 1] == d) {
                        r = right[i + 1];
                    }

                    ans = max(ans, l + r + 3);
                }
            }

            // Try using the right difference as common difference
            if (i + 1 < n - 1) {
                long long d = diff[i + 1];

                if (sum == 2 * d) {
                    int r = right[i + 1];

                    // Include left run only if its difference matches
                    int l = 0;
                    if (i >= 2 && diff[i - 2] == d) {
                        l = left[i - 2];
                    }

                    ans = max(ans, l + r + 3);
                }
            }

            // No unaffected differences on either side
            if (i == 1 && i == n - 2) {
                if (sum % 2 == 0) {
                    ans = max(ans, 3);
                }
            }
        }

        return ans;
    }
};
