class Solution {
public:
    long long maxTotal(vector<int>& A, string s) {
        long long res = 0;
        int n = A.size(), mn = 1e6;
        for (int i = n - 1; i >= 0; --i) {
            res += A[i];
            mn = min(mn, A[i]);
            if (s[i] == '0') {
                res -= mn;
                mn = 1e6;
            }
        }
        return res;
    }
};
