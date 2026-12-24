class Solution {
public:
    bool isdigi(string s) {
        for (char ch : s) {
            if (!isdigit(ch))
                return false;
        }
        return true;
    }

    int maximumValue(vector<string>& strs) {
        int maxval = 0;
        for (string s : strs) {
            if (isdigi(s)) {
                maxval = max(stoi(s), maxval);
            } else {
                maxval = max((int)s.size(), maxval);
            }
        }
        return maxval;
    }
};