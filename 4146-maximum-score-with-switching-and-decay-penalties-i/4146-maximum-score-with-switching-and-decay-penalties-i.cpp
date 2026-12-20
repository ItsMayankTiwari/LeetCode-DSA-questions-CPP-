class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        const long long NEG_INF = LLONG_MIN / 4;

        vector<vector<long long>> dp(3, vector<long long>(n + 1, NEG_INF));

        for(int s = 0; s < 3; ++s){
            dp[s][1] = events[0][s];
        }

        for(int i = 1; i < n; ++i){
            vector<vector<long long>> nextDp(3, vector<long long>(n + 1, NEG_INF));

            for (int prev = 0; prev < 3; ++prev) {
                for (int l = 1; l <= i; ++l) {
                    if (dp[prev][l] == NEG_INF) continue;

                    for (int cur = 0; cur < 3; ++cur) {
                        if (cur == prev) {
                            nextDp[cur][l + 1] = max(
                                nextDp[cur][l + 1],
                                dp[prev][l] + events[i][cur] - 1LL * decay[cur] * l
                            );
                        } else {
                            nextDp[cur][1] = max(
                                nextDp[cur][1],
                                dp[prev][l] + events[i][cur] - transitionCost[prev][cur]
                            );
                        }
                    }
                }
            }

            dp = move(nextDp);
        }

        long long ans = NEG_INF;
        for (int s = 0; s < 3; ++s) {
            for (int l = 1; l <= n; ++l) {
                ans = max(ans, dp[s][l]);
            }
        }
        return ans;
    }
};