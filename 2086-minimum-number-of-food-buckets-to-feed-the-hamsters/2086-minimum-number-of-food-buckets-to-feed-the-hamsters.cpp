class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size(), food = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] != 'H') continue;

            if (i > 0 && s[i - 1] == 'B') continue;         // already fed from left

            if (i + 1 < n && s[i + 1] == '.') {              // prefer right
                s[i + 1] = 'B';
                food++;
            } else if (i > 0 && s[i - 1] == '.') {           // else left
                s[i - 1] = 'B';
                food++;
            } else {
                return -1;                                   // no space on either side
            }
        }
        return food;
    }
};