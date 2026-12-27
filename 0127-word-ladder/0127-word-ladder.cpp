class Solution {
public:
    int ladderLength(string startWord, string targetWord, vector<string>& wordList) {
        // Queue stores {word, steps}
        queue<pair<string, int>> q;
        q.push({startWord, 1});

        // Push all words from wordList into an unordered_set for O(1) average lookup
        unordered_set<string> st(wordList.begin(), wordList.end());
        st.erase(startWord);

        while (!q.empty()) {
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();

            // Return steps as soon as we reach the targetWord
            if (word == targetWord) return steps;

            // Try changing each character of the word from 'a' to 'z'
            for (int i = 0; i < word.size(); i++) {
                char original = word[i];
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    word[i] = ch;
                    // If the transformed word exists in the set
                    if (st.find(word) != st.end()) {
                        st.erase(word);
                        q.push({word, steps + 1});
                    }
                }
                word[i] = original;
            }
        }
        return 0;
    }
};