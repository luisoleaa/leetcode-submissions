class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        // explore each possible movement at any given point and return the one that
        // reaches the exit in the least steps
        int rows = maze.size();
        int cols = maze[0].size();
        int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};  // up, down, left, right

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        queue<pair<int,int>> q;
        vector<vector<int>> distances(rows, vector<int>(cols, 0));
        q.push({entrance[0], entrance[1]});

        visited[entrance[0]][entrance[1]] = true;
        
        

        // now we have our starting postition in terms of x and y
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            for(auto& d: dirs){
                int newR = r + d[0];
                int newC = c + d[1];
                // loops through each direction (up, dowd, left...)
                if(newR >= rows || newR < 0 || newC >= cols || newC < 0){
                    continue;
                }
                if(maze[newR][newC] == '+'){
                    continue;
                }
                if(visited[newR][newC]){
                    continue;
                }

                visited[newR][newC] = true;
                distances[newR][newC] = distances[r][c] + 1;

                if (newR == 0 || newR == rows - 1 || newC == 0 || newC == cols - 1) {
                    return distances[newR][newC];
                }
                q.push({newR,newC});
            }

        }
        return -1;

        
    }
};
