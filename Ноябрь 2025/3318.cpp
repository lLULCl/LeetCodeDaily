#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include<deque>

using namespace std;

class Solution {
private:
    int x_sum(deque<int> &sub_array, int x){
        unordered_map<int, int>count;
        int ans = 0;
        for(int i = 0; i < sub_array.size(); i++){
            if(count.find(sub_array[i]) == count.end()){
                count[sub_array[i]] = 1;
            }
            else{
                count[sub_array[i]]++;
            }
        }
        set<pair<int, int>>top_occurrenses;
        for(auto it = count.begin(); it != count.end(); it++){
            top_occurrenses.insert({it->second, it->first});
        }
        if(top_occurrenses.size() < x){
            for(auto it = top_occurrenses.begin(); it != top_occurrenses.end(); it++){
                ans += it->first * it->second;
            }
            return ans;
        }

        auto it = --(top_occurrenses.end());
        for(int i = 0; i < x; i++){
            ans += it->first * it->second;
            it--;
        }
        return ans;
    }
public:
    vector<int> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();
        vector<int>ans;
        deque<int>sub_array;
        int j = 0;
        
        while (j < k)
        {
            sub_array.push_back(nums[j]);
            j++;
        }

        while (j < n)
        {
            ans.push_back(x_sum(sub_array, x));
            sub_array.pop_front();
            sub_array.push_back(nums[j]);
            j++;
        }
        ans.push_back(x_sum(sub_array, x));
        
        return ans;
    }
};

int main(){
    vector<int>nums{1,1,2,2,3,4,2,3};
    int k = 6, x = 2;
    Solution sol;
    sol.findXSum(nums, k, x);
}