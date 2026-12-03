class Solution {
private: 
void connectedNodes(int n, map<int, vector<int>> hm, vector<bool> &visited) {
    visited[n] = true;

    for(auto nei: hm[n]) {
        if(visited[nei])    continue;
        connectedNodes(nei, hm, visited);
    }
}

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        map<int, vector<int>> hm;
        vector<bool> visited(n, false);

        for(int i = 0; i < edges.size(); i++) {
            hm[edges[i][0]].push_back(edges[i][1]);
            hm[edges[i][1]].push_back(edges[i][0]);
        }

        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                ans++;
                connectedNodes(i, hm, visited);
            }
        }

        return ans;
    }
};
