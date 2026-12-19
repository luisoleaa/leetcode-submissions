class Solution {
public:
    bool canJump(vector<int>& nums) {
        int furthest = 0;
        int target = nums.size() -1;
        for(int i = 0; i <= target; ++i){
            if( i > furthest) return false;
            furthest = max(furthest, nums[i] + i);
            
            if(furthest >= target){
                return true;
            }
            

        }
        return false;
    }  
};

