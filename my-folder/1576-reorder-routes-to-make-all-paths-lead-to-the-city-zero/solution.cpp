class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        // connections has shape "[[0,1],[1,3]]"
        // Adjacency list to match the pair inside the first vector
        vector<vector<pair<int,int>>> adj(n);
        for(auto& c : connections){
            int a = c[0];
            int b = c[1];
            adj[a].push_back({b,1});
            adj[b].push_back({a,0});
        }
        stack<int> toVisit;
        toVisit.push(0);
        vector<bool> visited (n, false);
        visited[0] = true;
        int count = 0;

        while(!toVisit.empty()){
            int curr = toVisit.top();
            toVisit.pop();
            for(auto& [next, cost] : adj[curr]){
                if(!visited[next]){
                    visited[next] = true;
                    toVisit.push(next);
                    count += cost;
                }
            }
        }
        return count;
       
    }
};
