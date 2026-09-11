class Solution {
public:
    string decodeString(string s) {
        // use ']' to find the outside of a multiplication of a char
        stack<int> nums;
        stack<string> strings;
        string curr = "";
        int num = 0;

        for(char ch : s){
            if(isdigit(ch)){
                num = num  *10 + (ch - '0');
            }else if(ch == ']'){
                int repeat = nums.top();
                nums.pop();
                string prev = strings.top();
                strings.pop();

                string temp = "";
                for(int i =0; i < repeat; ++i){
                    temp += curr;
                }
                curr = prev + temp;
            }else if(ch == '['){
                strings.push(curr);
                nums.push(num);
                num = 0;
                curr = "";
            }else{
                curr += ch;
            }
        }
        return curr;

        
    }
};
