#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int ans = 0;

        for(int num : nums){
            vector<int> dividers;
            for(int div = 2; div <= sqrt(num); div++){
                if(num % div == 0) dividers.push_back(div);
            }
            if(dividers.size() != 1) continue;;

            int s_divider = num / dividers[0];

            if(dividers[0] != s_divider)
                ans += 1 + dividers[0] + s_divider + num;            
        }

        return ans;
    }
};

int main(){
    vector<int>nums = {1,2,3,4,5,6,7,8,9,10};
    Solution sol;
    cout << sol.sumFourDivisors(nums);
}