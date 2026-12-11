class Solution {
public:
    bool isPalindrome(string s) {
        string newStr;
        for(char c : s) {
            if (!isalnum(c) | c == ' ') continue;
            else newStr += tolower(c);
        }
        int l = 0, r = newStr.size() - 1;
        while (l < r) {
            if (newStr[l++] != newStr[r--]) return false;
        }
        return true;
    }
};
