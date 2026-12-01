class Solution {
   public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            if (!isalnum(s[left])) {
                left++;
                continue;
            }
            if (!isalnum(s[right])) {
                right--;
                continue;
            }
            char l = s[left++], r = s[right--];
            if (tolower(l) != tolower(r)) return false;
        }
        return true;
    }
};
