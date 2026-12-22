class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);

        // Count frequency of each char
        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }
        
        vector<int> v; // Store frequencies of distinct char.

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        sort(v.begin(), v.end());  // Sort frequencies in ascending order
        int distinct = v.size();
        int ans = 0;

        // Remove least frequent char. until distinct <= k
        for(int i = 0; i < distinct - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};