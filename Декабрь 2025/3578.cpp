#include <iostream>
#include <vector>
#include <map>
#include <deque>

using namespace std;

const int mod = 1e9 + 7;

class monotonic_deque{
private:
    deque<int>data;
public:
    monotonic_deque(int val){
        data.push_back(val);
    }
    void push(int val){
        if(data.back() < val){
            data.push_back(val);
        }
        else{
            data.push_front(val);
        }
    }
    int get_min(){
        return data.front();
    }
    int get_max(){
        return data.back();
    }
    void pop_max(){
        data.pop_back();
    }
    void pop_min(){
        data.pop_front();
    }
    void pop_val(int val){
        if(data.front() == val){
            data.pop_front();
        }
        else if (data.back() == val)
        {
            data.pop_back();
        }
        
    }
    int get_size(){
        return data.size();
    }
};

class Solution {
private:
    int update_count(int val){
        if(val % 2 == 1){
            val += mod;
            return val / 2;
        }
        else{
            return val / 2;
        }
    }

public:
    int countPartitions(vector<int>& nums, int k) {
        

        int n = nums.size();
        vector<int>dp(n, 1);
        monotonic_deque values(nums[0]);
        long long ans = 0;
        long long count_of_subarrays = 1;
        int i = 0, j = 1, cur_min = nums[0], cur_max = nums[0];


        while (j < n)
        {
            if(values.get_max() <= nums[j]){
                values.push(nums[j]);
                count_of_subarrays = (count_of_subarrays * 2) % mod;
            }
            else if(nums[j] <= values.get_min()){
                int temp_i = i;
                while (values.get_min() != values.get_max())
                {
                    values.pop_val(nums[temp_i]);
                    temp_i++;
                }
                values.push(nums[j]);
                count_of_subarrays = count_of_subarrays * 2;
                if(values.get_max() - values.get_min() > k){
                    while (values.get_size() > 1)
                    {
                        values.pop_max();
                    }
                    count_of_subarrays = 1;
                    i = j;
                }
            }
            else{
                count_of_subarrays = (count_of_subarrays * 2) % mod;
            }

            
            if(i > 0){
                dp[j] = (dp[i - 1] * (long long) count_of_subarrays) % mod;
            }
            else{
                dp[j] = count_of_subarrays;
            }
            j++;
        }
        
        return dp[n - 1];
    }
};

int main(){
    vector<int> nums = {9,4,1,3,7};
    int k = 4;
    Solution sol;
    cout << sol.countPartitions(nums, k);
}