class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();

        int cand1 = 0, cand2 = 0;
        int cnt1 = 0, cnt2 = 0;

        // Find two candidates
        for(int i = 0; i < n; i++) {

            if(nums[i] == cand1) {
                cnt1++;
            }
            else if(nums[i] == cand2) {
                cnt2++;
            }
            else if(cnt1 == 0) {
                cand1 = nums[i];
                cnt1 = 1;
            }
            else if(cnt2 == 0) {
                cand2 = nums[i];
                cnt2 = 1;
            }
            else {
                // Cancel both votes
                cnt1--;
                cnt2--;
            }
        }

        // Verify candidates
        cnt1 = 0;
        cnt2 = 0;

        for(int i = 0; i < n; i++) {

            if(nums[i] == cand1) {
                cnt1++;
            }
            else if(nums[i] == cand2) {
                cnt2++;
            }
        }

        vector<int> ans;

        if(cnt1 > n / 3) {
            ans.push_back(cand1);
        }

        if(cnt2 > n / 3) {
            ans.push_back(cand2);
        }

        return ans;
    }
};