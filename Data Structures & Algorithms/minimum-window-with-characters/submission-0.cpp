class Solution {
   public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need, window;
        for (char c : t) need[c]++;

        int left = 0, gotcha = 0, required = need.size(), bestLength = INT_MAX, bestLeft = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];
            window[c]++;
            if (need.contains(c) && need[c] == window[c]) gotcha++;
            while (gotcha == required) {
                int len = right - left + 1;
                if (len < bestLength) {
                    bestLength = len;
                    bestLeft = left;
                }
                char removed = s[left];
                window[removed]--;
                if (need.contains(removed) && window[removed] < need[removed]) gotcha--;
                left++;
            }
        }

        return bestLength == INT_MAX ? "" : s.substr(bestLeft, bestLength);
    }
};
