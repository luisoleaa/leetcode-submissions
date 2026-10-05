class Solution {
    private:
    int recursive_binary_search(vector<int>& nums, int left, int right){
        if(left == right){
            return left; // base case
        }
        int mid = left + (right - left) /2;
        if(nums[mid] > nums[mid+1]){
            return recursive_binary_search(nums, left, mid);
        }else{
            return recursive_binary_search(nums, mid+1, right);
        }
    }
public:
    int findPeakElement(vector<int>& nums) {
        return recursive_binary_search(nums, 0, nums.size()-1);
        
        
    }
};
