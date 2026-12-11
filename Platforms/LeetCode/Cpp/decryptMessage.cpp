class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string t, res;
        while (ss >> t) {
            int i = t.find('#'), k = stoi(t.substr(i + 1)) % 26;
            if (!res.empty()) res += ' ';
            for (int j = 0; j < i; ++j) {
                res += (t[j] - 'a' - k + 26) % 26 + 'a';
            }
        }
        return res;
    }
};
