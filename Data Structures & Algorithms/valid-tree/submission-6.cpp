class Solution {
private: int covered = INT_MIN;
public:
    bool validTreeSelf(int node, int parent, map<int, vector<int>> hm, vector<bool> &visited) {
        covered = max(covered, node);
        visited[node] = true;

        for(auto nei: hm[node]) {
            if(parent == nei)   continue;
            if(visited[nei])  return false;
            if (!validTreeSelf(nei, node, hm, visited)) {
                return false;
            } 
        }

        return true;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        set<int> hs;
        vector<bool> visited(n, false);
        map<int, vector<int>> hm;
        for(int i = 0; i < edges.size(); i++) {
            hm[edges[i][0]].push_back(edges[i][1]);
            hm[edges[i][1]].push_back(edges[i][0]);
        }

        int ans = validTreeSelf(0, 0, hm, visited);
        if(covered < n - 1) return false;

        return ans;
    }
};
