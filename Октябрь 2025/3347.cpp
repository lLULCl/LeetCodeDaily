#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
private:
    vector<int>nums;
    int k;
    int numOperations;
    unordered_set<int> visited;
    unordered_map<int, int> nums_count;


    int binary_search(int num){
        int left = nums.size();
        int l = 0, r = nums.size() - 1;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if(num - k <= nums[mid]){
                left = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        
        int right = 0;
        l = 0, r = nums.size() - 1;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if(nums[mid] <= num + k){
                right = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        
        return nums_count[num] + min(numOperations, right - left - nums_count[num] + 1);
    }
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        sort(nums.begin(), nums.end());
        this->nums = nums;
        this->k = k;
        this->numOperations = numOperations;
        for(int num : nums){
            if(nums_count.find(num) == nums_count.end()){
                nums_count[num] = 1;
            }
            else{
                nums_count[num]++;
            }
        }
        int ans = 1;
        int i = 0, j = 0;
        while (j < nums.size())
        {
            if((long long)(nums[i]) + 2 * k >= nums[j] && (j - i + 1) <= numOperations){
                ans = max(ans, j - i + 1);
            }
            else{
                while (((long long)(nums[i]) + 2 * k <= nums[j] || (j - i + 1) > numOperations) && i < nums.size() - 1)
                {
                    i++;
                }
            }
            if(visited.find(nums[j]) == visited.end()){
                ans = max(binary_search(nums[j]), ans);
                visited.insert(nums[j]);
            }
            j++;
        }
        return ans;
    }
};

int main(){
    Solution sol;
    vector<int>nums = {999999997,999999999,999999999};
    int k = 999999999, numOperations = 2;
    cout << (sol.maxFrequency(nums, k, numOperations));
}