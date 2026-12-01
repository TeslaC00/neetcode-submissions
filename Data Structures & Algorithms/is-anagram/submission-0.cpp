#include<array>

class Solution {
public:
    bool isAnagram(const string &s, const string &t) {
        std::array<int,26> freq;
        for(char c: s){
            freq[c-'a']++;
        }
        for(char c: t){
            freq[c-'a']--;
        }
        for(int i=0; i<26;i++){
            if(freq[i]!=0) return false;
        }
        return true;
    }
};
