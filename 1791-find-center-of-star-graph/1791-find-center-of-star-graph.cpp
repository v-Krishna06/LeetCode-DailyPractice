class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<long long ,long long>mp;
        for(auto &v : edges){
            mp[v[0]]++;
            mp[v[1]]++;
        }
        int mx = -1,maxi = 0;
        for(auto &v:mp){
            if(v.second>maxi){
                maxi = v.second;
                mx = v.first;
            }
        }
        return mx;
    }
};