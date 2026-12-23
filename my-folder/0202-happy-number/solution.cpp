class Solution {
public:
    bool isHappy(int n) {
        //we take each digit somehow from n
        /// n =100000, n % 10
        int sum = 0;
        int digit;
        unordered_map<int,int> memory;
        while(sum != 1){
            sum = 0;
            if(!memory[n]){
                memory[n]++;
            }else{
                return false;
            }
            while(n > 0){
                digit = n % 10;
                n /= 10;
                sum += digit * digit;
            }
            n = sum;
        }
        return true;
        
    }
};
