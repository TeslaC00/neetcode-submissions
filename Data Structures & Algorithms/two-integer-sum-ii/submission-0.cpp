class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0, right = numbers.size() - 1;
        while (left < right) {
            int diff = target - numbers[left] - numbers[right];
            if (diff > 0)
                left++;
            else if (diff < 0)
                right--;
            else
                return {left + 1, right + 1};
        }
        return {0, 0};
    }
};
