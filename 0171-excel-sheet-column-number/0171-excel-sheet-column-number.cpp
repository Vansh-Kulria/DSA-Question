// class Solution {
// public:
//     int titleToNumber(string columnTitle) {
//         unordered_map<char,int>mp;
//         for(char ch = 'A'; ch<='Z'; ch++){
//             mp[ch] = ch-'A'+1;
//         }

//         int ans = 0;
//         int n = columnTitle.size();
//         for(int i = 0; i < n; i++){
//             ans*=26;
//             char ch = columnTitle[i];
//             ans+=mp[ch];
//         }
//         return ans;
//     }
// };


class Solution {
public:
    int titleToNumber(const string& columnTitle) {
        int ans = 0;
        for (char ch : columnTitle) {
            ans = ans * 26 + (ch - 'A' + 1);
        }
        return ans;
    }
};