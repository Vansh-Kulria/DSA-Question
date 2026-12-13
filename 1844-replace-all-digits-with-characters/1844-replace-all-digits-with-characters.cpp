class Solution {
public:
    char shift(string &s, int i){
        char ch;
        ch = s[i-1]+(s[i] - '0');
        return ch;
    }
    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i+=2){
            s[i] = shift(s,i);
        }
        return s;
    }
};