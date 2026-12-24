class Solution {
public:
    bool canTransform(string start, string result) {

        int n = start.size();
        int i = 0, j = 0;

        while(i < n || j < n) {

            // Skip X in start
            while(i < n && start[i] == 'X')
                i++;

            // Skip X in result
            while(j < n && result[j] == 'X')
                j++;

            // Both strings have no more L or R
            if(i == n || j == n)
                return i==n && j==n;

            // Characters must match
            if(start[i] != result[j])
                return false;

            // L cannot move right
            if(start[i] == 'L' && i < j)
                return false;

            // R cannot move left
            if(start[i] == 'R' && i > j)
                return false;

            i++;
            j++;
        }

        return true;
    }
};
