class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store each number and its index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform all replacement operations
        for(int i = 0; i < operations.size(); i++) {

            int oldNum = operations[i][0];
            int newNum = operations[i][1];

            // Find the index of the old number
            int idx = mp[oldNum];

            // Replace the number at that index
            nums[idx] = newNum;

            // Update the map
            mp.erase(oldNum);
            mp[newNum] = idx;
        }

        return nums;
    }
};