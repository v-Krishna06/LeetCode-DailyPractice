class Solution {
public:

    int maxhis(vector<int>& arr) {
        int n = arr.size();

        priority_queue<pair<int,int>> pq;

        for(int i = 0; i < n; i++) {
            pq.push({arr[i], i});
        }

        vector<int> vis(n, 0);

        int ans = 0;

        while(!pq.empty()) {
            auto p = pq.top();
            pq.pop();

            int height = p.first;
            int idx = p.second;

            vis[idx] = 1;

            int l = idx;
            int r = idx;

            while(l > 0 && vis[l-1]) l--;
            while(r < n-1 && vis[r+1]) r++;

            int width = r-l+1;

            ans = max(ans, height * width);
        }

        return ans;
    }

    int maximalRectangle(vector<vector<char>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<vector<int>> v(n, vector<int>(m, 0));

        for(int j = 0; j < m; j++) {
            int s = 0;

            for(int i = 0; i < n; i++) {
                if(mat[i][j] == '1') s++;
                else s = 0;

                v[i][j] = s;
            }
        }

        int ans = 0;

        for(int i = 0; i < n; i++) {
            ans = max(ans, maxhis(v[i]));
        }

        return ans;
    }
};