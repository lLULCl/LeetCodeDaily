#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int>ans;
        for(int i = 0; i < n; i++){
            if(nums[i] == nums[i + 1]){
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};

int main(){
    vector<int>nums{0,1,1,0};

}