class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        // Calculate total sum
        long long total = 0;

        for(int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long leftSum = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            // Update left sum
            leftSum += nums[i];

            // Calculate right sum
            long long rightSum = total - leftSum;

            // Calculate left and right averages
            long long leftAvg = leftSum / (i + 1);

            long long rightAvg = 0;

            if(i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }

            // Calculate absolute average difference
            long long diff = abs(leftAvg - rightAvg);

            // Update minimum difference
            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};