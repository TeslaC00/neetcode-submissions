class MinStack {
   private:
    vector<int> st, min;
    int topId;

   public:
    MinStack() { topId = -1; }

    void push(int val) {
        st.push_back(val);
        if (topId == -1 || val < st[min.back()]) {
            topId++;
            min.push_back(topId);
        } else
            topId++;
    }

    void pop() {
        if (topId == min.back()) {
            min.pop_back();
        }
        st.pop_back();
        topId--;
    }

    int top() { return st.back(); }

    int getMin() { return st[min.back()]; }
};
