class Solution {
public:
    bool isHappy(int n) {
        //we take each digit somehow from n
        /// n =100000, n % 10
        int sum = 0;
        int temp = n;
        int digit;
        unordered_map<int,int> memory;
        while(sum != 1){
            sum = 0;
            if(memory[temp]!= 0){
                return false;
            }
            memory[temp]++;
            while(temp > 0){
                digit = temp % 10;
                sum += digit * digit;
                temp = temp / 10;
            }
            temp = sum;
        }
        return true;

        
    }
};
