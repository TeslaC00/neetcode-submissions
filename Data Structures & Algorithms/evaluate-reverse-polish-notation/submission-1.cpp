class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (const string& str : tokens) {
            if (str.size() == 1 && !isdigit(str[0])) {
                int x = st.top();
                st.pop();
                int y = st.top();
                st.pop();
                int result;
                switch (str[0]) {
                    case '+':
                        result = y + x;
                        break;
                    case '-':
                        result = y - x;
                        break;
                    case '*':
                        result = y * x;
                        break;
                    case '/':
                        result = y / x;
                        break;
                }
                st.push(result);
            } else
                st.push(stoi(str));
        }
        return st.top();
    }
};
