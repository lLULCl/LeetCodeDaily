#include <iostream>
#include <vector>


using namespace std;

class Solution {
public:
    int gcd(int a, int b){
        if(a == 0){
            return b;
        }
        if(b == 0){
            return a;
        }
        if(a == b){
            return a;
        }
        if(a > b){
            int q = a / b;
            return gcd(a - q * b, b);
        }
        int q = b / a;
        return gcd(a, b - q * a);
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 1e7;
        int ones_count = 0;
        for(int num : nums){
            ones_count += num == 1 ? 1 : 0;
        }
        if(ones_count != 0){
            return n - ones_count;
        }

        for(int i = 0; i < n - 1; i++){
            int cur_gcd = nums[i];

            for(int j = i + 1; j < n; j++){
                cur_gcd = min(cur_gcd, gcd(cur_gcd, nums[j]));
                if(cur_gcd == 1){
                    ans = min(j - i + n - 1, ans);
                    break;
                }
            }
        }
        if(ans == 1e7){
            return -1;
        }
        else{
            return ans;
        }
    }
};

int main(){
    vector<int> nums = {2,6,3,4};
    Solution sol;
    cout << sol.minOperations(nums);
}