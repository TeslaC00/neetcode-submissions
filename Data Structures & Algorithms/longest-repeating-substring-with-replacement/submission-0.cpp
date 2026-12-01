class Solution {
   public:
    int characterReplacement(string s, int k) {
        array<int, 26> freq = {0};
        int l = 0, r = 0, maxCount = 0;
        while (r < s.size()) {
            freq[s[r] - 'A']++;
            r++;
            int m = *max_element(freq.begin(), freq.end());
            int replacements = r - l - m;
            while (replacements > k) {
                freq[s[l] - 'A']--;
                l++;
                m = *max_element(freq.begin(), freq.end());
                replacements = r - l - m;
            }
            maxCount = max(r - l, maxCount);
        }
        return maxCount;
    }
};
