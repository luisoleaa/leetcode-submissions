class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int size = nums.size();
        k %= size;
        vector<int> nums2 (size);

        for(int i = 0; i < size; ++i){
            nums2[(i+k) % size] = nums[i];
        }
        nums = nums2;
    }
};
