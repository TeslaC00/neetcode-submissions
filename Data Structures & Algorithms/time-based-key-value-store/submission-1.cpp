class TimeMap {
   private:
    unordered_map<string, vector<pair<string, int>>> timeMap;

   public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        timeMap[key].emplace_back(value, timestamp);
    }

    string get(string key, int timestamp) {
        unordered_map<string, vector<pair<string, int>>>::iterator it = timeMap.find(key);
        if (it == timeMap.end()) return "";
        vector<pair<string, int>>& vec = it->second;
        int left = 0, right = vec.size(), mid = 0;
        while (left < right) {
            mid = left + (right - left) / 2;
            if (vec[mid].second <= timestamp)
                left = mid + 1;
            else
                right = mid;
        }
        if (left == 0) return "";
        return vec[left - 1].first;
    }
};
