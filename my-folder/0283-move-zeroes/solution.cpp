class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        auto size = nums.size();
        int i = 0;
        int j = 0;
        for(i; i<size; ++i){
            if(nums[i] != 0 && j <size){
                swap(nums[i],nums[j]);
                ++j;
                
            }


        }
    }
};
