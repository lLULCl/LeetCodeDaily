#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        vector<int>prefix(n + 1, 0);
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i - 1] + nums[i - 1];
        }
        vector<int>sufix(n + 1, 0);
        for(int i = n - 1; i >= 0; i--){
            sufix[i] = sufix[i + 1] + nums[i];
        }
        //if(sufix[0] == 1) count++;
        //if(prefix[n] == 1) count++;
        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                if(prefix[i] == sufix[i]) count+= 2;
                else if(prefix[i] == sufix[i] + 1 || prefix[i] == sufix[i] - 1) count++;
            }
        }
        return count;
    }
};

int main(){
    vector<int> nums = {0};
    Solution sol;
    cout << sol.countValidSelections(nums);
}