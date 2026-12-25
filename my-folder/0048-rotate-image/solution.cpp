class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        /*
        swap (i,j) -> (j,n-1-i) -> (n-1-i, n-1-j) -> (n-1-j, i)
        k = n-1
        (i,j) -> (j, k-i) -> (k-i, k-j) -> (k-j, i) -> (i,j)
        */
        int n = matrix.size();
        int k = n - 1;
        for(int i = 0; i < n / 2; ++i){
            for(int j = 0; j < (n+1) / 2; ++j){
                int t = matrix[i][j];
                matrix[i][j] = matrix[k-j][i];
                matrix[k-j][i] = matrix[k-i][k-j];
                matrix[k-i][k-j] = matrix[j][k-i];
                matrix[j][k-i] = t;
            }
        }
        
    }
};
