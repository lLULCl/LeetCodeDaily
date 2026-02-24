#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

class Solution {
public:
    int maxDotProduct(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        vector<vector<int>>dp(n, vector<int>(m, 0));
        dp[0][0] = nums1[0] * nums2[0];

        for(int i = 1; i < n; i++){
            dp[i][0] = max(nums1[i] * nums2[0], dp[i - 1][0]);
        }
        for(int j = 1; j < m; j++){
            dp[0][j] = max(nums1[0] * nums2[j], dp[0][j - 1]);
        }

        for(int i = 1; i < n; i++){
            for(int j = 1; j < m; j++){
                dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
                dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + nums1[i] * nums2[j]);
            }
        }
        return dp[n - 1][m - 1];

    }

};

int main(){
    vector<int>nums1 = {-3,-8,3,-10,1,3,9};
    vector<int>nums2 = {9,2,3,7,-9,1,-8,5,-1,-1};
    Solution sol;
    cout << sol.maxDotProduct(nums1, nums2);
}