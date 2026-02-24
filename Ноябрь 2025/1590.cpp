#include <iostream>
#include <unordered_map>
#include <vector>
#include <limits>

using namespace std;

class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        int ans = INT_MAX;
        int n = nums.size();
        vector<int>prefix_mod_sum(n);
        prefix_mod_sum[0] = nums[0] % p;
        if(!prefix_mod_sum[0]) ans = n - 1;

        for(int i = 1; i < n; i++){
            prefix_mod_sum[i] = (prefix_mod_sum[i - 1] + nums[i]) % p;
            if(!prefix_mod_sum[i]) ans = n - i - 1;
        }

        vector<int>sufix_mod_sum(n);
        sufix_mod_sum[n - 1] = nums[n - 1] % p;
        if(!sufix_mod_sum[n - 1]) ans = min(ans, n - 1);
        for(int i = n - 2; i >= 0; i--){
            sufix_mod_sum[i] = (sufix_mod_sum[i + 1] + nums[i]) % p;
            if(!sufix_mod_sum[i]) ans = min(ans, i);
        }

        unordered_map<int, int>prefix_remainders;
        for(int i = 0; i < n; i++){
            int need_to_find = (p - sufix_mod_sum[i]) % p;
            if(prefix_remainders.find(need_to_find) != prefix_remainders.end()){
                ans = min(ans, i - prefix_remainders[need_to_find] - 1);
            }
            prefix_remainders[prefix_mod_sum[i]] = i;
        }

        if(ans == INT_MAX){
            return -1;
        }
        return ans;
    }
};


int main(){
    vector<int> nums{6,3,5,2};
    int p = 9;
    Solution sol;
    cout << sol.minSubarray(nums, p);
}