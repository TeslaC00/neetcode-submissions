class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        array<bool, 256> dup = {false};
        int l = 0, r = 0, maxL = 0;
        while (r < s.size()) {
            unsigned char c = s[r];
            while (dup[c]) {
                dup[s[l]] = false;
                l++;
            }

            dup[c] = true;
            maxL = max(maxL, r - l + 1);
            r++;
        }
        return maxL;
    }
};
