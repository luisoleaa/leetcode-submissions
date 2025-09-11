class Solution {
public:
    bool isPalindrome(int x) {
        /*read the number backwards and if it == the original number then it is a palindrome*/
        auto string_number = std::to_string(x);
        auto j = 0;
        for(int i = string_number.length() - 1; i >= 0 ; i--){
            if(string_number[i] != string_number[j]){
                return false;
            }
            ++j;
        }
        return true;
    }
};
