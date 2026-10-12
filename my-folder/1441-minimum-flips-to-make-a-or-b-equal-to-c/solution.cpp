class Solution {
public:
    int minFlips(int a, int b, int c) {
        int flips = 0;

        for(int i = 0; i < 32; ++i){
            // get rightmost bit
           int bitA = (a >> i) & 1;
           int bitB = (b >> i) & 1;
           int bitC = (c >> i) & 1;
           if(bitC == 1){
            if(bitC == bitA || bitC == bitB){
                continue;
            }else{
                flips++; // only need to flip once
            }
           }else{
            flips += bitA + bitB;
           }

        }
        //check all the bits of c and see what bits in a and b are already correct
        return flips;
        
    }
};
