class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        array<int, 2001> freq{};
        vector<int> top(k);

        for (int num : nums) freq[num + 1000]++;
        for (int i = 0; i < k; i++) {
            int* max = max_element(freq.begin(), freq.end());
            int idx = max - freq.begin();
            top[i] = idx - 1000;
            *max = -1;
        }

        return top;
    }
};
