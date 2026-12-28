class Solution {
public:
    int minLights(vector<int>& lights) {

        // brute force - TLE

        // int n = lights.size();
        // vector<bool> lighted(n, 0);
        // for (int i = 0 ; i < n; i++) {
        //     int v = lights[i];
        //     if (v > 0) {
        //         int start = max(0, i - v);
        //         int end = min(n - 1, i + v);
        //         for (int i = start; i <= end; i++) {
        //             if (lighted[i] == 0) {
        //                 lighted[i] = 1;
        //             }
        //         }
        //     }
        // }
        // int cnt = 0;
        // for(int i = 0; i < n; i++){
        //     if(lighted[i] == 0){
        //         cnt++;
        //         int end = min(i+2,n-1);
        //         for(int j = i; j <= end; j++){
        //             lighted[j] = 1;
        //         }
        //     }
        // }
        // return cnt;

        // differance arrey appraoch

        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int start = max(0, i - v);
                int end = min(n - 1, i + v);
                diff[start]++;
                diff[end + 1]--;
            }
        }
        int cnt = 0, running = 0;
        int coveredTill = -1;
        for (int i = 0; i < n; i++) {
            running += diff[i];
            if (running == 0 && i > coveredTill) {
                cnt++;
                coveredTill = i + 2;
            }
        }
        return cnt;
    }
};