class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<long long, long long> map;
        long long ans = 0;

        for (int i = 0; i < nums.size(); i++){
            long long sum, num;

            if (i >= d){
                sum = 0, num = nums[i-d];
                while (num){
                    sum += num % 10;
                    num /= 10;
                }
                map[sum]++;
            }

            sum = 0, num = nums[i];
            while (num){
                sum += num % 10;
                num /= 10;
            }

            ans += map[sum];
        }

        return ans;
    }
};
