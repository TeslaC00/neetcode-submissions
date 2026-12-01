class Solution {
public:

string hashKey(const string& str){
    array<int,26> freq;
    for(char c: str){
        freq[c-'a']++;
    }
    string res;
    for(int i=0; i<26; i++){
        if(freq[i]==0) continue;
        res += 'a'+i;
        res += freq[i];
    }
    return res;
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
