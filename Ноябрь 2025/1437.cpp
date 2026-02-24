#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int n = nums.size();
        if(k == 0) return 0;

        int i = 0;
        while (i < n && nums[i] != 1)
        {
            i++;
        }

        int j = i + 1;

        while (j < nums.size())
        {
            if(nums[j] == 1){
                if(j - i - 1 < k){
                    return false;
                }
                else{
                    i = j;
                }
            }
            j++;
        }
        
        return true;
    }
};