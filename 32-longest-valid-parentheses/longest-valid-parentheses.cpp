class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;
        st.push(-1);               // base index before the string starts
        int best = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();
                if (st.empty()) {
                    st.push(i);    // no match, so this ')' becomes the new base
                } else {
                    best = max(best, i - st.top());
                }
            }
        }
        return best;
    }
};