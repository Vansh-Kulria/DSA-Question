class Solution {
public:
    string originalDigits(string s) {
        string ans;
        int n = s.size();
        vector<int> freq(26, 0);
        vector<int> count(10);
        for (int ch : s) {
            freq[ch - 'a']++;
        }
        for (char ch : s) {
            if (ch == 'z') {
                count[0]++;
                freq['z' - 'a']--;
                freq['e' - 'a']--;
                freq['r' - 'a']--;
                freq['o' - 'a']--;
            }
            if (ch == 'w') {
                count[2]++;
                freq['t' - 'a']--;
                freq['w' - 'a']--;
                freq['o' - 'a']--;
            }
            if (ch == 'u') {
                count[4]++;
                freq['f' - 'a']--;
                freq['o' - 'a']--;
                freq['u' - 'a']--;
                freq['r' - 'a']--;
            }
            if (ch == 'x') {
                count[6]++;
                freq['s' - 'a']--;
                freq['i' - 'a']--;
                freq['x' - 'a']--;
            }
            if (ch == 'g') {
                count[8]++;
                freq['e' - 'a']--;
                freq['i' - 'a']--;
                freq['g' - 'a']--;
                freq['h' - 'a']--;
                freq['t' - 'a']--;
            }
        }
        // freq has o then it must be 1;
        if(freq['o'-'a']) count[1] += freq['o'-'a'];
        // freq has t it must be 3
        if(freq['t'-'a']) count[3] += freq['t'-'a'];
        if(freq['f'-'a']) count[5] += freq['f'-'a'];
        if(freq['s'-'a']) count[7] += freq['s'-'a'];
        if(freq['i'-'a']) count[9] += freq['i'-'a'] - count[5];

        for(int i = 0; i < 10; i++){
            while(count[i]){
                ans.push_back(char(i + '0'));
                count[i]--;
            }
        }
        return ans;
    }
};