
class Solution {
public:

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> visited(nums.size(), false);

        
        sort(nums.begin(), nums.end()); // Sort to bring duplicates together
        solve(nums, temp, ans, visited);
        return ans;
    }

private:

    void solve(vector<int>& nums, vector<int>& temp,
               vector<vector<int>>& ans, vector<bool>& visited) {

        // Formed a complete permutation
        if(temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            // Skip already used elements
            if(visited[i]) {
                continue;
            }

            // Skip duplicates - base case check 
            if(i > 0 && nums[i] == nums[i-1] && !visited[i-1]) {
                continue;
            }

           
            visited[i] = true;  // Choose the current element
            temp.push_back(nums[i]);

            solve(nums, temp, ans, visited); // Explore further

            temp.pop_back();   // Backtrack
            visited[i] = false; // mark
        }
    }
};