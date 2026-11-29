class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());

        for (int x : seen) {
            int rev = 0, t = x;
            while (t > 0) {
                rev = rev * 10 + t % 10;
                t /= 10;
            }
            if (!seen.count(rev)) return x;
        }
        return -1;
    }
};
