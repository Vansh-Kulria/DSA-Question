class Solution {
public:
    int longestValidParentheses(string s) {
        stack<char> st;
        int length1 = 0;
        int ans1 = 0;
        for (char ch : s) {

            if (ch == '(') {
                st.push(ch);
            } else {
                if (!st.empty()) {
                    length1++;
                    st.pop();
                    if (st.empty()) {
                        ans1 = max(length1, ans1);
                    }

                } else {
                    length1 = 0;
                    continue;
                }
            }
        }

        st = stack<char>();

        int length2 = 0;
        int ans2 = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            char ch = s[i];
            if (ch == ')') {
                st.push(ch);
            } else {
                if (!st.empty()) {
                    st.pop();
                    length2++;
                    if (st.empty()) {
                        ans2 = max(length2, ans2);
                    }

                } else {
                    length2 = 0;
                    continue;
                }
            }
        }
        return max(ans1, ans2) * 2;
    }
};