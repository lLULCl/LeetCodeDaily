#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>

using namespace std;

class SubarrayCount
{
private:
    set<pair<int, int>> pair_count;
    set<pair<int, int>>::iterator top_x_element;
    long long x_sum = 0;
    unordered_map<int, int> occurrenses_count;
    int x;
public:
    SubarrayCount(int _x):x(_x){};


    void count(int num){
        if(occurrenses_count.find(num) == occurrenses_count.end()){
            occurrenses_count[num] = 1;
            pair_count.insert({1, num});
        }
        else{
            if(*top_x_element < pair<int, int>{occurrenses_count[num], num}){
                x_sum -= (long long)occurrenses_count[num] * num;
            }
            pair_count.erase({occurrenses_count[num], num});
            occurrenses_count[num]++;
            pair_count.insert({occurrenses_count[num], num});
        }
        if(pair_count.size() <= x){
            top_x_element = pair_count.begin();
        }
        else if(*(top_x_element) < pair<int, int>{occurrenses_count[num], num}){
            x_sum -= (long long)top_x_element->first * top_x_element->second;
            x_sum += (long long)occurrenses_count[num] * num;
            top_x_element++;
        }
        if((*top_x_element) <= pair<int, int>{occurrenses_count[num], num}){
            x_sum += (long long)occurrenses_count[num] * num;
        }
    }


    void uncount(int num){
        // Сделать поддержку x_sum
        if(pair_count.size() <= x){
            x_sum -= (long long)occurrenses_count[num] * num;
            if(occurrenses_count[num] == 1){
                pair_count.erase({1, num});
                occurrenses_count.erase(num);
            }
            else{
                pair_count.erase({occurrenses_count[num], num});
                occurrenses_count[num]--;
                pair_count.insert({occurrenses_count[num], num});
                x_sum += (long long)occurrenses_count[num] * num;
            }
            top_x_element = pair_count.begin();
        }
        else if(*(top_x_element) == pair<int, int>{occurrenses_count[num], num}){
            top_x_element++;
            x_sum -= (long long)occurrenses_count[num] * num;
            if(occurrenses_count[num] == 1){
                pair_count.erase({1, num});
                occurrenses_count.erase(num);
            }
            else{
                pair_count.erase({occurrenses_count[num], num});
                occurrenses_count[num]--;
                pair_count.insert({occurrenses_count[num], num});
            }
            top_x_element--;
            x_sum += (long long)top_x_element->first * top_x_element->second;
        }
        else if(*(top_x_element) < pair<int, int>{occurrenses_count[num], num} && *(top_x_element) > pair<int, int>(occurrenses_count[num] - 1, num)){
            x_sum -= (long long)occurrenses_count[num] * num;
            if(occurrenses_count[num] == 1){
                pair_count.erase({1, num});
                occurrenses_count.erase(num);
            }
            else{
                pair_count.erase({occurrenses_count[num], num});
                occurrenses_count[num]--;
                pair_count.insert({occurrenses_count[num], num});
            }
            top_x_element--;
            x_sum += (long long)top_x_element->first * top_x_element->second;
        }
        else{
            if(occurrenses_count[num] == 1){
                pair_count.erase({1, num});
                occurrenses_count.erase(num);
            }
            else{
                pair_count.erase({occurrenses_count[num], num});
                occurrenses_count[num]--;
                pair_count.insert({occurrenses_count[num], num});
            }
        }
    }


    long long get_x_sum(){
        return x_sum;
    }
};


class Solution {
public:
    vector<long long> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();

        SubarrayCount counting(x);
        for(int i = 0; i < k - 1; i++){
            counting.count(nums[i]);
        }
        
        int i = 0, j = k - 1;
        vector<long long>ans;
        while (j < n)
        {
            counting.count(nums[j]);
            j++;
            ans.push_back(counting.get_x_sum());
            counting.uncount(nums[i]);
            i++;
        }
        
        return ans;
    }
};

int main(){
    vector<int>nums{1,1,2,2,3,4,2,3};
    int k = 6, x = 2;
    Solution sol;
    sol.findXSum(nums, k, x);
}