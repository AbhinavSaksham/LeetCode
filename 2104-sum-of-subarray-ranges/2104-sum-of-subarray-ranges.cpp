
class Solution {
public:
    long long subArrayMax(vector<int>& nums) {

        int n = nums.size();
        stack<int> st;
        long long ans = 0;

        for (int i = 0; i <= n; i++) {

            // Pop when we find a greater element
            while (!st.empty() &&
                   (i == n || nums[st.top()] < nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                // Calculate number of subarrays where nums[idx] is maximum
                ans += 1LL * nums[idx] *
                       (idx - left) * (right - idx);
            }

            if (i < n)
                st.push(i);
        }

        return ans;
    }

    long long subArrayMin(vector<int>& nums) {

        int n = nums.size();
        stack<int> st;
        long long ans = 0;

        for (int i = 0; i <= n; i++) {

            // Pop when we find a smaller element
            while (!st.empty() &&
                   (i == n || nums[st.top()] > nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                // Calculate number of subarrays where nums[idx] is minimum
                ans += 1LL * nums[idx] *
                       (idx - left) * (right - idx);
            }

            if (i < n)
                st.push(i);
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {

        return subArrayMax(nums) - subArrayMin(nums);
    }
};
