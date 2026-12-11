class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        vector<int> left(n, -1);
        vector<int> right(n, -1);

        // Find the earliest matching positions for the prefix
        int j = 0;

        for(int i = 0; i < n; i++) {

            while(j < m && s[i] != t[j]) {
                j++;
            }

            if(j == m) {
                break;
            }

            left[i] = j;
            j++;
        }

        // Already a subsequence without replacement
        if(left[n - 1] != -1) {
            return true;
        }

        // Find the latest matching positions for the suffix
        j = m - 1;

        for(int i = n - 1; i >= 0; i--) {

            while(j >= 0 && s[i] != t[j]) {
                j--;
            }

            if(j < 0) {
                break;
            }

            right[i] = j;
            j--;
        }

        // Try replacing each character
        for(int i = 0; i < n; i++) {

            int prefix = -1;
            int suffix = m;

            // Check whether the prefix is completely matched
            if(i > 0) {
                if(left[i - 1] == -1) {
                    continue;
                }

                prefix = left[i - 1];
            }

            // Check whether the suffix is completely matched
            if(i < n - 1) {
                if(right[i + 1] == -1) {
                    continue;
                }

                suffix = right[i + 1];
            }

            // Check whether a position is available for replacement
            if(prefix < suffix - 1) {
                return true;
            }
        }

        return false;
    }
};