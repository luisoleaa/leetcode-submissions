class Solution {
public:
    bool canJump(vector<int>& nums) {
        int target = nums.size() - 1;
        int farthest = 0;
        for(int i = 0; i <= target; ++i){
            if(i > farthest) return false;
            farthest = max(farthest, i + nums[i]);
            if(farthest >= target) return true;
        }
        return true;
        
        
    }
};

