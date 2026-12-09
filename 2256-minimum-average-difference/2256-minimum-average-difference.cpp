class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        long long total = 0;  // Calculate total sum

        for(int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long leftSum = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            leftSum += nums[i];  // Update left sum
            long long rightSum = total - leftSum; // Calculate right sum
            long long leftAvg = leftSum / (i + 1); // Calculate left and right averages

            long long rightAvg = 0;

            if(i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }
            
            long long diff = abs(leftAvg - rightAvg); // Calculate absolute average difference

            // Update minimum difference
            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};