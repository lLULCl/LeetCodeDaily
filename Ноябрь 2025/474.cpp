#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <list>

using namespace std;

class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        sort(strs.begin(), strs.end(), [](string a, string b){return a.size() < b.size();});
        set<vector<int>>dp;
        dp.insert({0, 0, 0});
        vector<pair<int, int>>count;
        for(string str : strs){
            pair<int, int>temp(0, 0);
            for(int i = 0; i < str.size(); i++){
                if(str[i] == '0'){
                    temp.first++;
                }
                else{
                    temp.second++;
                }
            }
            count.push_back(temp);
        }
        int ans = 0;
        for(int num = 0; num < count.size(); num++){
            vector<vector<int>>temp;
            for(vector<int> i : dp){
                if(i[1] + count[num].first <= m && i[2] + count[num].second <= n){
                    temp.push_back({i[0] + 1, i[1] + count[num].first, i[2] + count[num].second});
                    ans = max(ans, i[0] + 1);
                }
            }

            for(vector<int> i : temp){
                dp.insert(i);
            }
        }

        return ans;
    }
};