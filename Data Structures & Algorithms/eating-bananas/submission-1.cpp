class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size(), maxPile = *max_element(piles.begin(), piles.end());
        if (n == h) return maxPile;
        // h -> target
        // time taken > h -> increase k
        // time taken < h -> decrease k
        // time taken == h -> k

        int left = 1, right = maxPile, mid = 0, k = INT_MAX;
        while (left <= right) {
            mid = left + (right - left) / 2;
            unsigned time = timeTaken(piles, mid);
            if (time > h)
                left = mid + 1;
            else {
                right = mid - 1;
                k = min(k, mid);
            }
        }
        return k;
    }

    unsigned int timeTaken(vector<int>& piles, int k) {
        unsigned int totalTime = 0;
        for (int pile : piles) totalTime += (pile + k - 1) / k;
        return totalTime;
    }
};
