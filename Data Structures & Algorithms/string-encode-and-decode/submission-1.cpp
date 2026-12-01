class Solution {
   public:
    string cache = "";

    string encode(vector<string>& strs) {
        string en = "";
        for(const string& str:strs){
            cache+=str;
            en+=(unsigned char) str.size();
        }
        return en;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int pos = 0;
        for(int i=0; i<s.size(); i++){
            int len = (unsigned char) s[i];
            strs.emplace_back(cache.substr(pos,len));
            pos+=len;
        }
        return strs;
    }
};
