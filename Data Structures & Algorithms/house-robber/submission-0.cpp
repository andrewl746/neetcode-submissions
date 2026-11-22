class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);

        dp[0] = nums[0];

        if (n > 1){
            dp[1] = nums[1];

            for (int i = 2; i < n; i++){
                int localmx = 0;
                for (int j = 0; j <= i - 2; j++){
                    localmx = max(localmx, dp[j]);
                }

                dp[i] = localmx + nums[i];
            }
        }

        int mx = 0;
        for (int i = 0; i < n; i++){
            mx = max(mx, dp[i]);
        }

        return mx;
    }
};