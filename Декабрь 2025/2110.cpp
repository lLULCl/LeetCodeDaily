#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    long long getDescentPeriods(vector<int>& prices) {
        int n = prices.size();
        int i = 0, j = 1;
        long long ans = 1;
        while (j < n)
        {
            if(prices[j - 1] - prices[j] == 1){
                ans += j - i + 1;
            }
            else{
                ans += 1;
                i = j;
            }
            j++;
        }

        return ans;
    }
};