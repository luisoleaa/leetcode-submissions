class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        auto leng1 = str1.size();
        auto leng2 = str2.size();
        auto d = gcd(leng1, leng2);
        std::string word;
        if(str1 + str2 == str2 + str1){
             word = str1.substr(0,d);
        }
        return word;
        
    }
};
