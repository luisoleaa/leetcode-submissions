class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int dirs[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};
        vector<vector<bool>> visited (rows, vector<bool>(cols, false));;
        queue<pair<int,int>> q;

        int fresh = 0;
        for(int r = 0; r < rows; r++){
            for(int c = 0; c< cols; c++){
                if(grid[r][c] == 2){
                    q.push({r,c});
                    visited[r][c] = true;
                }
                else if(grid[r][c] == 1){
                    fresh++;
                }
            }
        }

        int minutes = 0;

        while(!q.empty() && fresh > 0){
            int levelSize = q.size();
            for(int i = 0; i < levelSize; i++){
                auto [r,c] = q.front();
                q.pop();
                for(auto& d : dirs){
                    int nr = r + d[0];
                    int nc = c + d[1];
                    if(nr >= rows || nc >= cols || nr < 0 || nc < 0){
                        continue;
                    }
                    if(visited[nr][nc]){
                        continue;
                    }
                    visited[nr][nc] = true;
                    if(grid[nr][nc] == 2){
                        continue;
                    }
                    if(grid[nr][nc] == 1){
                        grid[nr][nc] = 2;
                        fresh--;
                        q.push({nr,nc});
                    }
                    
                }
                
            }
            ++minutes;
            
        }
        return fresh == 0 ? minutes : -1;

        
    }
};
