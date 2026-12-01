class Solution {
public:

string hashKey(const string& str){
    string freq(26,0);
    for(char c: str){
        freq[c-'a']++;
    }
    return freq;
}
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string,int> map;
        for(string& str: strs){
            string k = hashKey(str);
            if(map.contains(k)){
                groups[map[k]].emplace_back(str);
            }else{
                map[k] = groups.size();
                groups.push_back({str});
            }
        }
        return groups;
    }
};
