class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> num;

        if (nums.empty()) return num;
        int start = nums[0];
        for(int i = 0; i < nums.size(); i++){
            // is this number exactly 1 more than the previous one?
            if(i == nums.size() -1 || nums[i] +1 != nums[i+1]){
                if(nums[i] == start){
                    num.push_back(to_string(nums[i]));
                }else{
                    num.push_back(to_string(start)+"->"+ to_string(nums[i]));
                }
                if(i != nums.size()- 1){
                    start = nums[i+1]; // increment start
                }
            }
        }
        return num;


    }
};
