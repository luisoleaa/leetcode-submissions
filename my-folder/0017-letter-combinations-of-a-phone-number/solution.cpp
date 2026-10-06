class Solution {
public:

    vector<string> combine(vector<string>& temp, vector<string> temp1){
        vector<string> next;
        for(string c : temp){
            for(string a : temp1){
                next.push_back(c + a);
            }
        }
        return temp = next;
    }



    vector<string> letterCombinations(string digits) {
        string map[] = {
            "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"
        };
        vector<string> temp;
        for(char c : map[digits[0] - '0']){
            temp.push_back(string(1,c));
        }

        for(int i = 1; i < digits.size(); ++i){
            vector<string> temp1;
            for(char c : map[digits[i] - '0']){
                temp1.push_back(string(1,c));
            }
            combine(temp,temp1);
        }
        return temp;
    }
};
