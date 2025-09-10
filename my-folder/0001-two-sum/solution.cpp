class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        /* while the indexed number in the array is smaller than the target, we iterate through
        the array and if the indexed number + the rest of the numbers in the array equal target
        print the two numbers - double for loop*/
        int i = 0;
        int j = 1;
        std::vector<int> answers;
        for(i; i < nums.size(); ++i){
            
            for(j; j < nums.size(); ++j){
                if(nums[i] + nums[j] == target && i != j){
                    answers.push_back(i);
                    answers.push_back(j);
                    return answers;
                }

            }
            j = 1;
        
        }
        return answers;
    }
};
