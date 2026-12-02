class Solution {
public:
    int countValidStrings(int n, int k) {
        long long m = 1000000007, r = 1, b = 25;
        int e = n - k, i;
        for (i = 0; i < k; i++) {
            r = (r * 26) % m;
        }
        while (e > 0) {
            if (e & 1) {
                r = (r * b) % m;
            }
            b = (b * b) % m;
            e >>= 1;
        }
        return (int)r;
    }
};
