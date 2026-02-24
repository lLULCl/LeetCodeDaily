#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n1 = text1.size(), n2 = text2.size();

        vector<vector<int>>dp(n1 + 1, vector<int>(n2 + 1, 0));

        for(int i = 1; i < n1 + 1; i++){
            for(int j = 1; j < n2 + 1; j++){
                if(text1[i - 1] == text2[j - 1]){
                    vector<int>get_max{dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1] + 1};
                    dp[i][j] = *max_element(get_max.begin(), get_max.end());
                }
                else{
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }

        return dp[n1][n2];
    }
};

int main(){
    string s1 = "abc";
    string s2 = "def";
    Solution sol;
    cout << sol.longestCommonSubsequence(s1, s2);
}