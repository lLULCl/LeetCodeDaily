#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxSumDivThree(vector<int>& nums) {
        vector<int>rem_2, rem_1;

        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            ans += nums[i];
            if (nums[i] % 3 == 1)
            {
                
                rem_1.push_back(nums[i]);
            }
            else if(nums[i] % 3 == 2){
                rem_2.push_back(nums[i]);
            }
        }

        sort(rem_1.begin(), rem_1.end());
        sort(rem_2.begin(), rem_2.end());
    
        if(ans % 3 == 0){
            return ans;
        }
        else if(ans % 3 == 1){
            int max_1 = 0, max_2 = 0;
            if(rem_1.size() > 0){
                max_1 = ans - rem_1[0];
            }
            if(rem_2.size() > 1){
                max_2 = ans - rem_2[0] - rem_2[1];
            }
            return max(max_1, max_2);
        }
        else{
            int max_1 = 0, max_2 = 0;
            if(rem_2.size() > 0){
                max_1 = ans - rem_2[0];
            }
            if(rem_1.size() > 1){
                max_2 = ans - rem_1[0] - rem_1[1];
            }
            return max(max_1, max_2);
        }
        
    }
};


int main(){
    vector<int>nums{3,6,5,1,8};
    int sum = 0;
    for(int i = 0; i < nums.size(); i++){
        sum += nums[i];
    }
    cout << sum << endl;
    Solution sol;
    cout << sol.maxSumDivThree(nums);
}