class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int cand = 0;
        int count = 0;

        for(int i = 0; i < nums.size(); i++) {

            // New candidate if votes hit zero
            if(count == 0) {
                cand = nums[i];
            }

            // Same team, +1
            if(nums[i] == cand) {
                count++;
            }
            // Opposite team, -1
            else {
                count--;
            }
        }

        return cand;
    }
};