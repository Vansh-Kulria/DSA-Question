// class Solution {
// public:
//     int longestArithmetic(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> Left(n, 2);
//         vector<int> Right(n, 2);

//         if (n <= 2)
//             return n;
//         Left[0] = 1;

//         Right[n - 1] = 1;

//         for (int i = 2; i <= n - 1; i++) {
//             int j = n - 1 - i;
//             if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
//                 Left[i] = Left[i - 1] + 1;
//             }
//             if (nums[j] - nums[j + 1] == nums[j + 1] - nums[j + 2]) {
//                 Right[j] = Right[j + 1] + 1;
//             }
//         }

//         int ans = 2;
//         for (int i = 0; i < n; i++) {
//             if (i > 0 && i < n - 1) {
//                 int left = 1, right = 1;
//                 int gap = nums[i + 1] - nums[i - 1];
//                 if (gap % 2 == 0) {
//                     int d = gap / 2;
//                     if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
//                         left = Left[i - 1];
//                     if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
//                         right = Right[i + 1];
//                     ans = max(ans, left + right + 1);
//                 }
//             }
//             if (i > 0)
//                 ans = max(ans, Left[i - 1] + 1);
//             if (i < n - 1)
//                 ans = max(ans, Right[i + 1] + 1);
//         }
//         return ans;
//     }
// };




// cleaner code

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> d(n - 1);
        for (int k = 0; k + 1 < n; k++)
            d[k] = nums[k+1] - nums[k];

        vector<int> L(n), R(n);
        for (int i = 0; i < n; i++)
            L[i] = (i >= 2 && d[i-1] == d[i-2]) ? L[i-1] + 1 : min(i + 1, 2);
        for (int i = n - 1; i >= 0; i--)
            R[i] = (i <= n - 3 && d[i] == d[i+1]) ? R[i+1] + 1 : min(n - i, 2);

        int ans = 3;
        for (int i = 0; i < n; i++) {
            if (i > 0)     ans = max(ans, L[i-1] + 1);
            if (i < n - 1) ans = max(ans, R[i+1] + 1);

            if (i > 0 && i < n - 1) {
                int gap = nums[i+1] - nums[i-1];
                if (gap % 2 != 0) continue;
                int D = gap / 2;

                int left  = (i >= 2     && d[i-2] == D) ? L[i-1] : 1;
                int right = (i <= n - 3 && d[i+1] == D) ? R[i+1] : 1;
                ans = max(ans, left + 1 + right);
            }
        }
        return ans;
    }
};