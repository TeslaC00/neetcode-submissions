class Solution {
   public:
    string minWindow(string s, string t) {
        array<int, 58> freq = {0};
        for (char c : t) freq[c - 'A']++;
        int unique = 0;
        for (int f : freq)
            if (f > 0) unique++;

        int left = 0, bestLeft = 0, bestLength = INT_MAX;
        for (int right = 0; right < s.size(); right++) {
            char c = s[right] - 'A';
            freq[c]--;
            if (freq[c] == 0) unique--;
            while (left < right && freq[s[left] - 'A'] < 0) {
                freq[s[left] - 'A']++;
                left++;
            }
            if (unique == 0) {
                int len = right - left + 1;
                if (len < bestLength) {
                    bestLength = len;
                    bestLeft = left;
                }
                freq[s[left] - 'A']++;
                left++;
                unique++;
            }
        }

        return bestLength == INT_MAX ? "" : s.substr(bestLeft, bestLength);
    }
};
