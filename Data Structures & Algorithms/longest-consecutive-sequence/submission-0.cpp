class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> visited;
        for (int n : nums) visited.insert(n);
        int maxCount = 0;
        for (int n : nums) {
            if (visited.contains(n - 1)) continue;
            int count = 1;
            int next = n + 1;
            while (visited.contains(next)) {
                next++;
                count++;
            }
            maxCount = maxCount > count ? maxCount : count;
        }
        return maxCount;
    }
};
