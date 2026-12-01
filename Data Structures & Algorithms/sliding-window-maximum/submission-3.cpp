class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> window;
        vector<int> result;
        int left = 0;
        for (int right = 0; right < nums.size(); right++) {
            while(!window.empty() && nums[window.back()]<=nums[right]) window.pop_back();
            window.emplace_back(right);

            if(window.front()<left) window.pop_front();

            if(right-left+1==k){
                result.emplace_back(nums[window.front()]);
                left++;
            }
        }
        return result;
    }
};
