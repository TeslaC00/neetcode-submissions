class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string, vector<string>> map;
        for (string& str : strs) {
            string k = str;
            sort(k.begin(), k.end());
            map[k].emplace_back(str);
        }
        for(auto & group: map){
            groups.push_back(group.second);
        }
        return groups;
    }
};
