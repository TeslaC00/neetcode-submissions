#include<array>

class Solution {
public:
    bool isAnagram(const string &s, const string &t) {
        if(s.size()!=t.size()) return false;
        std::array<int,26> freq;
        for(int i=0; i<s.size(); i++){
            freq[s[i]-'a']++;
            freq[t[i]-'a']--;
        }
        for(int i=0; i<26;i++){
            if(freq[i]!=0) return false;
        }
        return true;
    }
};
