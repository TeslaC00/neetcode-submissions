class Solution {
   public:
    int characterReplacement(string s, int k) {
        array<int, 26> freq = {0};
        int l = 0, maxCount = 0, maxFreq = 0;
        for (int r = 0; r < s.size(); r++) {
            int index = s[r] - 'A';
            maxFreq = max(maxFreq, ++freq[index]);
            if (r - l + 1 - maxFreq > k) {
                freq[s[l] - 'A']--;
                l++;
            }
            maxCount = max(r - l + 1, maxCount);
        }
        return maxCount;
    }
};
