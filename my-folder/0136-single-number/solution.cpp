class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for(int n : nums){
            ans ^= n; // ans is a long chain of XORs and in the end ans = single number
        }
        return ans;
    }
};
