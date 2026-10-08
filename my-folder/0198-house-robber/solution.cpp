class Solution {
public:
    int rob(vector<int>& nums) {
        //at any given house i, we can either not rob it and just keep our previous
        // best case which is dp[i-1] or we can rob it (num[i] + best from 2 houses ago)
        int n = nums.size();
        if(n == 1){
            return nums[0];
        }
        vector<int> dp (n);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        for(int i = 2; i < n; ++i){
            dp[i] = max(dp[i-1], nums[i] + dp[i-2]);
        }
        return dp[n-1];
        

        
    }
};
