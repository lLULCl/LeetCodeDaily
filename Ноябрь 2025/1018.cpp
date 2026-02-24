#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        vector<bool>ans(nums.size(), false);

        int last_num = 0;
        for(int i = 0; i < nums.size(); i++){
            last_num = ((last_num << 1) + nums[i]) % 10;
            if(last_num == 0 || last_num == 5){
                ans[i] = true;
            }
        }

        return ans;
    }
};