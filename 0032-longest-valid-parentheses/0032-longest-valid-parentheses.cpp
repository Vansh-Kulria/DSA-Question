class Solution {
public:
    int longestValidParentheses(string s) {
        int count = 0;
        int length1 = 0;
        int ans1 = 0;
        for (char ch : s) {

            if (ch == '(') {
                count++;
            } else {
                if (count != 0) {
                    length1++;
                    count--;
                    if (count == 0) {
                        ans1 = max(length1, ans1);
                    }

                } else {
                    length1 = 0;
                    continue;
                }
            }
        }

        count = 0;

        int length2 = 0;
        int ans2 = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            char ch = s[i];
            if (ch == ')') {
                count++;
            } else {
                if (count!=0) {
                    count--;
                    length2++;
                    if (count==0) {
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