class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string n = "";
        for(string word : words){
            n = n + word;
            if(n == s) return true;
        }
        return false;
    }
};