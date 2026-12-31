class Solution {
public:
    int minimumChairs(string s) {
        int n = s.size();
        int chair = 0;
        int L = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'L')
                L++;
            else if (L==0 && s[i] == 'E')
                chair++;
            else{
                L--;
            }
            
        }
        return chair;
    }
};