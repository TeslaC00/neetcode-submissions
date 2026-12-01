class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if (n <= 1) return n;
        array<bool, 256> dup = {false};
        int l = 0, r = 0, maxL = 0;
        while (r < n) {
            char c = s[r];
            if (dup[c]) {
                maxL = max(maxL, r - l);
                l++;
                r = l;
                dup = {false};
            } else {
                dup[c] = true;
                r++;
            }
        }
        return max(maxL, r - l);
    }
};
