class Solution {
public:
    void backtrace(int start, vector<int> nums, vector<vector<int>>& answers, int n, int k){
        
        if(nums.size() == k){
            int sum = 0;
            for(int x : nums){
            sum += x;
        }
            if(sum == n){
                answers.push_back(nums);
                return;
            }
        }
        
        for(int i = start;  i <= 9; ++i){
            nums.push_back(i);
            backtrace(i + 1, nums, answers, n, k);
            nums.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        // iterate through all combination 
        vector<int> nums;
        vector<vector<int>> answers;
        backtrace(1, nums, answers, n, k);
        return answers;


    }
};
