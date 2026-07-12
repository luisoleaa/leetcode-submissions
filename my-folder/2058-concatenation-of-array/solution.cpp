class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int nLen = nums.size();
        vector<int> ans(2*nLen);

        for(int j = 0; j < nLen; j++){
            ans[j] = nums[j];
            ans[j + nLen] = nums[j];
        }
        return ans;
        
    }
};
