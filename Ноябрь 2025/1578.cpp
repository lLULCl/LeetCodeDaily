#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int n = colors.size();

        int i = 0, j = 0;
        int ans = 0;
        int max_time = neededTime[0];
        int pivot = neededTime[0];
        while (i < n)
        {
            if(i == j && colors[i] != colors[j + 1]){
                i++;
                j = i;
                max_time = neededTime[i];
                pivot = neededTime[i];
                continue;
            }
            else if(colors[i] != colors[j + 1]){
                ans += pivot - max_time;
                i = j + 1;
                j = i;
                max_time = neededTime[i];
                pivot = neededTime[i];
                continue;
            }
            if(j + 1 == n){
                break;
            }
            j++;
            max_time = max(max_time, neededTime[j]);
            pivot += neededTime[j];
        }
        
        if(i != j){
            ans += pivot - max_time;
        }

        return ans;
    }
};

int main(){
    string colors = "aabaa";
    vector<int>needed_time{1,2,3,4,1};
    Solution sol;
    cout << sol.minCost(colors, needed_time);
}