class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string temp = "";

        for (int i = 0; i < words.size(); i++) {

            temp += words[i]; // Append the current word

            if (temp == s) { // Check if concatenated string matches s
                return true;
            }

            // If length exceeds s, no further match is possible
            if (temp.length() > s.length()) {
                return false;
            }
        }
        return false;
    }
};