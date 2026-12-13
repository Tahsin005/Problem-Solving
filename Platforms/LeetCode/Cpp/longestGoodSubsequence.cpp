class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        if (n  %2 == 1) {
            return n / 2 + 1;
        }

        return n / 2;
    }
};
