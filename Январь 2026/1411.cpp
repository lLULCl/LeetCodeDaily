#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int numOfWays(int n) {
        const int MOD = 1e9 + 7;
        vector<vector<int>>dp(n, vector<int>(3, 0));

        dp[0][0] = 3;
        dp[0][1] = 6;
        dp[0][2] = 12;

        for(int i = 1; i < n; i++){
            dp[i][0] = (dp[i - 1][2] * 2) % MOD;

            dp[i][1] = (dp[i][0] / 2 + dp[i][0]) % MOD;
            dp[i][2] = (dp[i][1] / 2 + dp[i][1]) % MOD;
        }
        

        return dp[n - 1][2];
    }
};

int main(){
    Solution sol;
    cout << sol.numOfWays(5000);
}