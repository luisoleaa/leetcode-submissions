class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        //start from left of array and slowly work our way up [2,3,1,2,4,3] sum = 7
        int minLength = nums.size();
        int sum = 0;
        int l = 0;
        bool changed = false;
        for(int r = 0; r < nums.size(); ++r){
            sum+= nums[r];
            while(sum >= target){
                minLength = min(minLength, r - l + 1);
                sum -= nums[l];
                changed = true;
                l++;
            }
        }
        if(changed) return minLength;
        return 0;
        
    }
};
