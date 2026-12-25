class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;                  // nothing changes
        if (n == 1) return 2;                        // ON or OFF
        if (n == 2) return presses == 1 ? 3 : 4;

        // 3 or more bulbs: same answers as n = 3
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        return 8;
    }
};