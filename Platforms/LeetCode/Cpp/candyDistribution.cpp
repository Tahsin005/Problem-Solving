class Solution {
public:
    int candyDistribution(int a, int b) {
        return min(b / 8, (a + b) / 12) * 5;
    }
};
