
class Solution {
public:
    string reverseOnlyLetters(string s) {

        int i = 0;
        int j = s.length() - 1;

        while (i < j) {

            if (!isalpha(s[i])) { // base case - Skip non-English letters from left 
                i++;
            }

            else if (!isalpha(s[j])) { // base case 2 - Skip non-English letters from right
                j--;
            }

            else { // Both are English letters, so swap
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};
