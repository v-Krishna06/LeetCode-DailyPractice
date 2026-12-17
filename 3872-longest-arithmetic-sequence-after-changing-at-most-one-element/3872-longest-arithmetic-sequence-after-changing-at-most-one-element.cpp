
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> d(n, 0);
        for (int i = 1; i < n; i++) {
            d[i] = nums[i] - nums[i - 1];
        }

        vector<int> l(n, 2), r(n, 2);

        l[0] = 1;
        r[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (d[i] == d[i - 1]) {
                l[i] = l[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (d[i + 1] == d[i + 2]) {
                r[i] = r[i + 1] + 1;
            }
        }

        int ans = 3;

        for (int i = 0; i < n; i++) {

            ans = max(ans, max(l[i], r[i]));

            if (i > 0) {
                ans = max(ans, l[i - 1] + 1);
            }

            if (i < n - 1) {
                ans = max(ans, r[i + 1] + 1);
            }

            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 == 0) {
                    diff /= 2;

                    int k = 3;

                    if (i > 1 && diff == d[i - 1]) {
                        k += l[i - 1] - 1;
                    }

                    if (i < n - 2 && diff == d[i + 2]) {
                        k += r[i + 1] - 1;
                    }

                    ans = max(ans, k);
                }
            }
        }

        return ans;
    }
};
