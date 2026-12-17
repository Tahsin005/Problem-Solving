class Solution {
public:
    int minSteps(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> f(26, 0);

        for (int i = 0; i < n; i++) {
            f[s[i] - 'a']++;
        }

        for (int i = 0; i < m; i++) {
            f[t[i] - 'a']--;
        }

        int res = 0;

        for (auto x : f) {
            res += abs(x);
        }

        return res;
    }
};
