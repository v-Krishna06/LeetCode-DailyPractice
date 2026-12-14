
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;

        for(int i = 0; i < 32; i++){
            int cnt = 0;

            for(int x : nums){
                if((x >> i) & 1){
                    cnt++;
                }
            }

            if(cnt % 3 == 1){
                ans |= (1U << i);
            }
        }

        return ans;
    }
};
