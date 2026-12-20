class Solution {
public:
    int candy(vector<int>& r) {
        int n = r.size();
        vector<int> v(n,1);
        for(int i = 1;i<n;i++){
            if(r[i]>r[i-1]){
                v[i] = v[i-1]+1;
            }
        }
        for(int i = n-2;i>=0;i--){
            if(r[i]>r[i+1]){
                v[i] = max(v[i],v[i+1]+1);
            }
        }
        long long ans = 0;
        for(int x:v){
            ans+=x;
        }
        return ans;
    }
};