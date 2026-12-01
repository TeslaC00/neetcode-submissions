class Solution {
   public:
    struct Compare{
        bool operator()(const pair<int, int>& a, const pair<int, int>& b) { return a.second < b.second; }
    };
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> que;
        vector<int> top;
        top.reserve(k);
        for (int i : nums) {
            freq[i]++;
        }
        for (unordered_map<int, int>::iterator it = freq.begin(); it != freq.end(); it++) {
            que.emplace(*it);
        }
        for (int i = 0; i < k; i++) {
            top.push_back(que.top().first);
            que.pop();
        }
        return top;
    }
};
