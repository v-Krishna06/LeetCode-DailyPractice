class Solution {
public:
    int n ,m;
    void solve(int i ,int j ,vector<vector<bool>> &vis,vector<vector<int>>&ans,vector<vector<int>>& land){
        int r = i, c = j;
        
        // Find the bottom-right corner of the farmland
        while (r + 1 < n && land[r + 1][j] == 1) {
            r++;
        }
        
        while (c + 1 < m && land[i][c + 1] == 1) {
            c++;
        }
        
        // Mark the entire farmland as visited
        for (int x = i; x <= r; x++) {
            for (int y = j; y <= c; y++) {
                vis[x][y] = true;
            }
        }
        
        // Store top-left and bottom-right coordinates
        ans.push_back({i, j, r, c});

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
       n = land.size();
       m = land[0].size();
       vector<vector<int>>ans;
       vector<vector<bool>> vis(n,vector<bool>(m,false));
       for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(land[i][j]==1 && !vis[i][j]){
                solve(i,j,vis,ans,land);
            }
        }
       }
       return ans;
    }
};