// class Solution {
//     bool isSubseq(const string& s, const string& t) {
//         int i = 0;
//         for (char c : t)
//             if (i < s.size() && s[i] == c) i++;
//         return i == s.size();
//     }
// public:
//     bool canMakeSubsequence(string s, string t) {
//         if (isSubseq(s, t)) return true;           // no replacement

//         for (int i = 0; i < s.size(); i++) {
//             char original = s[i];
//             for (char ch = 'a'; ch <= 'z'; ch++) {
//                 s[i] = ch;                          // replacement 
//                 if (isSubseq(s, t)) return true;
//             }
//             s[i] = original;                        // backtrack
//         }
//         return false;
//     }
// };


class Solution {
public:
    bool canMakeSubsequence(string s, string t) {   
        int n = s.size(), i0 = 0, i1 = 0;
        for (char c : t) {
            if (i1 < n && s[i1] == c) i1++;      // replacement already used
            i1 = max(i1, min(n, i0 + 1));         // use replacement on s[i0] now
            if (i0 < n && s[i0] == c) i0++;      // no replacement
        }
        return i1 == n;
    }
};