class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int sum;
        int maximum;
        for(int i = 0; i < k; ++i){
            sum += nums[i];
        }
        maximum = sum;

        for(int i = k; i < n; ++i){
            sum += nums[i] - nums[i-k];
            maximum = max(maximum, sum);
        }
        
        return static_cast<double>(maximum) / k;
    }
};
