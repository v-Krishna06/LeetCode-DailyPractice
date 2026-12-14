
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        for(auto &v : mp){
            if(v.second==1){
                return v.first;
            }
        }
        return -1;
    }
};
