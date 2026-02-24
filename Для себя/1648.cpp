#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

class Solution {
private:
    bool ok(vector<int>&inventory, int orders, int k){
        int i = 0;
        long long sum_of_balls_to_sale = 0;
        while (i != inventory.size() && sum_of_balls_to_sale < orders)
        {
            if(inventory[i] < k){
                return false;
            }
            sum_of_balls_to_sale += inventory[i] - k + 1;
            i++;
        }
        if(sum_of_balls_to_sale >= orders)
            return true;
        return false;
    }
public:
    int maxProfit(vector<int>& inventory, int orders) {
        sort(inventory.begin(), inventory.end(), greater<int>());
        int left = 1;
        int right = 1e9;
        int need_to_value = 1e9;

        while (left <= right)
        {
            int mid = (left + right) / 2;
            if(ok(inventory, orders, mid)){
                need_to_value = mid;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        int ans = 0;
        for(int ball : inventory){
            if(orders == 0) break;;
            if(orders >= ball - need_to_value + 1){
                ans = (ans + (long long)(need_to_value + ball) * (ball - need_to_value + 1) / 2) % (int)(1e9 + 7);
                orders -= ball - need_to_value + 1;
            }
            else{
                ans = (ans + (long long)(ball + (ball - orders + 1)) * (orders) / 2) % (int)(1e9 + 7);
                orders = 0;
            }
        }

        return ans;
    }
};

int main(){
    vector<int>invetory = {497978859,167261111,483575207,591815159};
    int orders = 836556809;
    Solution sol;
    cout << sol.maxProfit(invetory, orders);
}