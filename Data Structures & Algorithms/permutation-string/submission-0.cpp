class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        array<int, 26> sf1 = {0}, sf2 = {0};
        int l = 0;
        for (char c : s1) sf1[c - 'a']++;
        for (int r = 0; r < s2.size(); r++) {
            char c = s2[r] - 'a';
            sf2[c]++;
            while (l <= r && sf1[c] < sf2[c]) {
                sf2[s2[l] - 'a']--;
                l++;
            }
            if (s1.size() == r - l + 1) return true;
        }
        return false;
    }
};
