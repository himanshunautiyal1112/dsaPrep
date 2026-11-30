class Solution {
public:
    bool checkBip(int node, vector<vector<int>> &adj, vector<int> &color) {

        for(int j=0; j<adj[node].size(); j++) {
            if(color[adj[node][j]] == -1) {
                color[adj[node][j]] = (color[node] + 1)%2;
                if(!checkBip(adj[node][j], adj, color))
                return 0;
            } else {
                if(color[node] == color[adj[node][j]])
                return 0;
            }
        }

        return 1;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<int> color(v, -1);

        for(int i=0; i<v; i++) {
            if(color[i] == -1) {
                color[i] = 0;
                if(!checkBip(i, graph, color))
                return 0;
            }
        }

        return 1;
    }
};