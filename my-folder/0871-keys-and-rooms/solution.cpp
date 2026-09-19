class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int size = rooms.size();
        vector<bool> visited (size, false);
        stack<int> comingToVisit;
        comingToVisit.push(0);
        visited[0] = true;
        int count = 1;

        while(!comingToVisit.empty()){
            auto curr = comingToVisit.top();
            comingToVisit.pop();
            for(int key : rooms[curr]){
                if(!visited[key]){
                    visited[key] = true;
                    comingToVisit.push(key);
                    count++;
                }
            }
        }
        return count == size;

    }
};

// keys = [0,2]
