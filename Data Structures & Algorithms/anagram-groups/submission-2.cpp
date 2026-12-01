class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string, int> map;
        for (string& str : strs) {
            string k = str;
            sort(k.begin(), k.end());
            if (map.contains(k)) {
                groups[map[k]].emplace_back(str);
            } else {
                map[k] = groups.size();
                groups.push_back({str});
            }
        }
        return groups;
    }
};
