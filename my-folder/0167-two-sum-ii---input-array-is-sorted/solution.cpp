class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        /*
        target = 11
        array = [1,2,4,5,6,7,12,15,19]
        check each number until we get over our target then we switch our left
        */
        int left = 0;
        int right = numbers.size() - 1;

        while(left < right){
            int sum = numbers[left] + numbers[right];
            if(sum == target){
                return {left + 1, right + 1};
            }else if(sum < target){
                left++;
            }else{
                right--;
            }
            
        }
        return {};
    }
};
