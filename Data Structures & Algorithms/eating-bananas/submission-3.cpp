class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int k = *max_element(piles.begin(), piles.end());
        if (piles.size() == h) return k;

        int left = 1, right = k, mid = 0;
        while (left <= right) {
            mid = left + (right - left) / 2;
            unsigned int time = 0;
            for (int pile : piles) time += (pile + mid - 1) / mid;
            if (time > h)
                left = mid + 1;
            else {
                right = mid - 1;
                k = mid;
            }
        }

        return k;
    }
};
