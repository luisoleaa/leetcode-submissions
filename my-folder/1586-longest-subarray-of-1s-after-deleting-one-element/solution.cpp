class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maximum = 0;
        int zeros = 0;
        int left = 0;
        //check if deleting index i will create a longer set of 1's
        for(int right = 0; right < n; right++){
            if(nums[right] == 0){
                zeros++;
            }
            while(zeros > 1){
                if(nums[left] == 0){
                    zeros--;
                }
                left++;
            }
            maximum = max(maximum, right - left);

        }
        return maximum;
    }
};


