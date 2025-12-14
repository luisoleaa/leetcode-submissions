class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        std::string word3;
        auto w1 = word1.size();
        auto w2 = word2.size();
        int i = 0;
        while( i < w1 || i < w2){
            if(i < w1){
                word3 = word3 +word1[i];
  
            }
            if(i < w2){
                word3 = word3 +word2[i];

            }
        
            ++i;
        }
        return word3;
        
    }
};
