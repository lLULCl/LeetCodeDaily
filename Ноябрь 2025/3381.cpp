#include <iostream>
#include <vector>
#include <unordered_map>
#include <limits.h>

using namespace std;

class Solution {
public:
    long long maxSubarraySum(vector<int>& nums, int k) {
        vector<long long>pref_min_rem(k, 1e16);
        long long ans = LLONG_MIN;
        long long sum = 0;
        for(int i = 1; i < k; i++) {
            sum += nums[i - 1];
            pref_min_rem[i % k] = min(pref_min_rem[i % k], sum);;
        }
        for(int i = k; i <= nums.size(); i++){
            sum += nums[i - 1];
            if(i % k == 0) ans = max(ans, sum);

            int j = ((i % k)) % k;
            ans = max(ans, sum - pref_min_rem[j]);
            pref_min_rem[i % k] = min(pref_min_rem[i % k], sum);
        }
        return ans;
    }
};

int main(){
    vector<int>nums{-1,-2,-3,-4,-5};
    int k = 4;
    Solution sol;
    cout << sol.maxSubarraySum(nums, k);
}