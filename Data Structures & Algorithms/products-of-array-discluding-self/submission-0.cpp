class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> prods(size, 1);
        int pref = 1, suff = 1;
        for (int i = 0; i < size - 1; i++) {
            int j = size - i - 1;
            pref *= nums[i];
            suff *= nums[j];
            prods[i + 1] *= pref;
            prods[j - 1] *= suff;
        }
        return prods;
    }
};
