#include<unordered_set>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> visited;
        for(int num: nums){
            if(visited.find(num)!=visited.end()) return true;
            visited.insert(num);
        }
        return false;
    }
};