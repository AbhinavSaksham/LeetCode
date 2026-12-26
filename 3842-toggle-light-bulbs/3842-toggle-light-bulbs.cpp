class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<bool> arr(101, false);

        // Toggle the state of each bulb
        for(int i = 0; i < bulbs.size(); i++) {
            arr[bulbs[i]] = !arr[bulbs[i]];
        }

        vector<int> ans;

        // Collect bulbs that are ON
        for(int i = 1; i <= 100; i++) {
            if(arr[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};