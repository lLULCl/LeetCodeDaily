#include <vector>
#include <algorithm>
#include <unordered_map>
#include <iostream>

using namespace std;

class Solution {
private:
    vector<int>nums;
    int k;
    int numOperations;
    int ans = 1;
    unordered_map<int, int>nums_count;

    int count_nums(int num){
        if(num = 75){
            cout << "yes";
        }
        int range = 0;
        if(nums_count.find(num) != nums_count.end()) range = nums_count[num];

        //Ищем левую границу
        int left = nums.size() - 1;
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
        
        // Ищем правую границу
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

        range = range + min(numOperations, right - left - range + 1);
        return range;
    }
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        sort(nums.begin(), nums.end());

        this->nums = nums;
        this->k=k;
        this->numOperations=numOperations;

        int n = nums.size();
        int max_num = nums[n - 1];
        for(int i = 0; i < n; i++){
            if(nums_count.find(nums[i]) == nums_count.end()){
                nums_count[nums[i]] = 1;
            }
            else{
                nums_count[nums[i]] += 1;
            }
        }

        int i = 0;
        for(int i = 1; i <= max_num; i++)
        {
            ans = max(ans, count_nums(i));
        }
        
        return ans;
    }
};

int main(){
    Solution sol;
    std::vector<int> nums = {25,75,49};
    cout << sol.maxFrequency(nums, 13, 1);
}