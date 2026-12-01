class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        if (k >= nums.size()) return {*max_element(nums.begin(), nums.end())};
        priority_queue<pair<int, int>> window;
        vector<int> result;
        for (int right = 0; right < nums.size(); right++) {
            window.emplace(nums[right], right);
            int left = right - k + 1;
            if (left >= 0) {
                while (window.top().second < left) window.pop();
                result.emplace_back(window.top().first);
            }
        }
        return result;
    }
};
