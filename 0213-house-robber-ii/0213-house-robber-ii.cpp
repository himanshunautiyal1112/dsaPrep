class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> house1(nums.begin()+1, nums.end());
        vector<int> house2(nums.begin(), nums.end()-1);
        int n = nums.size();

        if(n == 1)
        return nums[0];

        if(n==2)
        return max(nums[0], nums[1]);

        vector<int> dp(3, 0);
        dp[1] = house1[0];
        dp[2] = max(house1[0], house1[1]);

        for(int i=2; i<house1.size(); i++) {
            dp[0] = dp[1];
            dp[1] = dp[2];
            dp[2] = max(house1[i] + dp[0], dp[1]);
        }

        int solve = dp[2];

        dp[0] = 0;
        dp[1] = house2[0];
        dp[2] = max(house2[0], house2[1]);

        for(int i=2; i<house2.size(); i++) {
            dp[0] = dp[1];
            dp[1] = dp[2];
            dp[2] = max(house2[i] + dp[0] , dp[1]);
        }

        return max(dp[2], solve);
    }
};