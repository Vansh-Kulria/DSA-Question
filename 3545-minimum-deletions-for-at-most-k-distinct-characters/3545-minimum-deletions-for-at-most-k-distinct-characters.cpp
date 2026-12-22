class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s){
            freq[c-'a']++;
    }
        vector<int> count;
        for (int i = 0; i < freq.size(); i++) {
            if (freq[i] > 0) {
                count.push_back(freq[i]);
            }
        }
        sort(count.begin(), count.end());
        int d = count.size() - k;

        if (d <= 0)
            return 0;
        int ans = 0;
        for (int i = 0; i < d; i++) {
            ans += count[i];
        }
        return ans;
    }
};