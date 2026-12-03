class Solution {
   public:
    bool isPalindrome(string s) {
        int l = 0, r = s.length() - 1;
        while (l < r) {
            if (isalnum(s[l]) && isalnum(s[r])) {
                if (tolower(s[l]) != tolower(s[r])) return false;
                l++;
                r--;
                continue;
            }
            if (!isalpha(s[l])) {
                l++;
                continue;
            }
            if (!isalpha(s[r])) {
                r--;
                continue;
            }
        }
        return true;
    }
};
