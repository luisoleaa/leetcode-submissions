class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited (n, false);
        stack<int> toVisit;
        toVisit.push(0);
        visited[0] = true;
        int count = 1;

        while(!toVisit.empty()){
            auto curr = toVisit.top();
            toVisit.pop();
            for(int key : rooms[curr]){
                if(!visited[key]){
                    toVisit.push(key);
                    visited[key] = true;
                    ++count;
                }
                

            }
        }
        return n == count;
        
    }
};
