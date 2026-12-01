class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // descending oder - fleet, fast car cannot overtake slow so reaches as slow
        // check closet car's time - if car behind it has same or less time they are one
        // fleet else split fleet
        vector<int> speedAt(target, 0);
        for (int i = 0; i < position.size(); i++) speedAt[position[i]] = speed[i];

        int fleets = 0;
        float slowest = 0;
        for (int i = target - 1; i >= 0; i--) {
            if (speedAt[i] == 0) continue;
            float time = (target - i) / (float)speedAt[i];
            if (time > slowest) {
                fleets++;
                slowest = time;
            }
        }

        return fleets;
    }
};
