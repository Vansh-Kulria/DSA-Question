class Solution {
public:
    int minMoves(int target, int maxDoubles) {
        int cnt = 0;
        int ans = 0;
        int red = 0;
        while (maxDoubles && target >= 4) {
            cnt++;
            if (target & 1) {
                red++;
                target = (target - 1) / 2;
            } else {
                target = (target) / 2;
            }
            maxDoubles--;
        }

        return cnt + red + target - 1;
    }
};