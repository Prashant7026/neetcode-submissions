class Solution {
private: 
vector<bool> visited;
void connectedNodes(int n, map<int, vector<int>> hm) {
    cout<<n;
    visited[n] = true;

    for(auto nei: hm[n]) {
        if(visited[nei])    continue;
        connectedNodes(nei, hm);
    }
}

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        for(int i = 0; i < n; i++) {
            visited.push_back(false);
        }
        map<int, vector<int>> hm;

        for(int i = 0; i < edges.size(); i++) {
            int ele = edges[i][0];
            hm[edges[i][0]].push_back(edges[i][1]);
            hm[edges[i][1]].push_back(edges[i][0]);
        }

        int i = 0;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            
            if(!visited[i]) {
                cout<<endl<<"hii->"<<i<<endl;
                ans++;
                connectedNodes(i, hm);
            }
        }

        return ans;
    }
};
