class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> wordFreq(26, 0);
        int points = 0;

        for (char ch : word) {
            wordFreq[ch - 'a']++;
        }

        for (int i = 0; i < chars.size(); i++) {
            points += min(wordFreq[chars[i] - 'a'], limits[i]);
        }

        return points;
    }
};
