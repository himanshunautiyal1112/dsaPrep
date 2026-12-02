class Solution {
public:

    void bfs(int node, vector<vector<int>> &mat, vector<bool> &vis) {
        vis[node] = 1;
        queue<int> q;

        q.push(node);

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            for(int j=0; j<mat.size(); j++) {
                if(mat[node][j] == 1 && !vis[j]) {
                    vis[j] = 1;
                    q.push(j);
                }
            }
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int r = isConnected.size();
        vector<bool> vis(r, 0);

        int Provinces = 0;

        for(int i=0; i<r; i++) {
            if(!vis[i]) {
                Provinces++;
                bfs(i, isConnected, vis);
            }
        }

        return Provinces;
    }
};