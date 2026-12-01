class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), maxArea = 0;
        vector<int> leftMost(n, -1), rightMost(n, n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && heights[st.top()] >= heights[i]) st.pop();
            if (!st.empty()) leftMost[i] = st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && heights[st.top()] >= heights[i]) st.pop();
            if (!st.empty()) rightMost[i] = st.top();
            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            leftMost[i]++;
            rightMost[i]--;
            int area = (rightMost[i] - leftMost[i] + 1) * heights[i];
            maxArea = max(area, maxArea);
        }
        return maxArea;
    }

    /* Iteration 1
    int n = heights.size();
        int area = 0;
        for (int i = 0; i < n; i++) {
            int left = i, right = i;
            while (left > 0 && heights[left - 1] >= heights[i]) {
                left--;
            }
            while (right < n - 1 && heights[right + 1] >= heights[i]) {
                right++;
            }
            area = max(area, (right - left + 1) * heights[i]);
        }
        return area;
    */
};
