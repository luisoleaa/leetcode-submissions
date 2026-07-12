class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        // shuffle the nth index with the ith index
        int nLen = nums.size();
        vector<int> arr (nLen);
        int j = 0;
        for(int i = 0; i<n; ++i){
            arr[j] = nums[i];
            arr[j+1] = nums[i+n];
            j = j + 2; 
        }
        return arr;
        
    }
};
