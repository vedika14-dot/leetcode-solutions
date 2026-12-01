class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0, maxLen = 0;
        int n = s.size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 2; j++) {
                int l = i, r = i + j;
                while (l >= 0 && r < n && s[l] == s[r]) {
                    l--;
                    r++;
                }
                int len = r - l - 1;
                if (len > maxLen) {
                    maxLen = len;
                    start = l + 1;
                }
            }
        }
        return s.substr(start, maxLen);
    }
};