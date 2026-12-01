class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // descending oder - fleet, fast car cannot overtake slow so reaches as slow
        // check closet car's time - if car behind it has same or less time they are one
        // fleet else split fleet
        int n = position.size();
        stack<float> st;
        vector<pair<int, int>> cars(n);
        for (int i = 0; i < n; i++) cars[i] = {position[i], speed[i]};
        sort(cars.begin(), cars.end(),
             [](pair<int, int> a, pair<int, int> b) { return a.first > b.first; });

        for (const pair<int, int>& car : cars) {
            float time = (target - car.first) / (float)car.second;
            if (st.empty() || time > st.top()) st.push(time);
        }

        return st.size();
    }
};
