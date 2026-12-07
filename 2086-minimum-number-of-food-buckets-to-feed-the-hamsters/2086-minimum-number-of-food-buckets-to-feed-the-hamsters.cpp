class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> marked(n, 0);
        int food = 0;
        if (n >= 2) {
            if ((hamsters[0] == 'H' && hamsters[1] == 'H') ||
                (hamsters[n - 1] == 'H' && hamsters[n - 2] == 'H'))
                return -1;
        }
        else{
            if(hamsters[0] == 'H') return -1;
            else return 0;
        }


        for (int i = 0; i < n; i++) {
            char h = hamsters[i];

            if (h == 'H' && i == 0) {
                if (hamsters[i + 1] == '.') {
                    food++;
                    marked[i + 1] = 1;
                }
            }

            if (h == 'H' && i == n - 1) {
                if (hamsters[i - 1] == '.') {
                    if (marked[i - 1] == 0) {
                        food++;
                    }
                }
            }

            if (h == 'H' && (i > 0 && i < n - 1)) {
                if (hamsters[i - 1] == '.' || hamsters[i + 1] == '.') {
                    if (marked[i - 1] == 1) {
                        continue;
                    } else {
                        food++;
                        marked[i + 1] = 1;
                    }
                } else {
                    return -1;
                }
            }
        }
        return food;
    }
};