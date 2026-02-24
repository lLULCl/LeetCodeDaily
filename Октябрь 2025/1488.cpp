#include <iostream>
#include <vector>
#include <set>

using namespace std;

class Solution {
public:
    std::vector<int> avoidFlood(std::vector<int>& rains) {
        int n = rains.size();
        vector<int>ans(n, -1);
        unordered_map<int, int>lakes;
        set<int>dry_day;
        for(int i = 0; i < n; i++){
            if(rains[i] == 0){
                dry_day.insert(i);
                ans[i] = 1;
            }
            else{
                if(lakes.find(rains[i]) == lakes.end()){
                    lakes[rains[i]] = i;
                }
                else if((dry_day.upper_bound(lakes[rains[i]]) != dry_day.end())){
                    ans[*(dry_day.upper_bound(lakes[rains[i]]))] = rains[i];
                    dry_day.erase(dry_day.upper_bound(lakes[rains[i]]));
                    lakes[rains[i]] = i;
                }
                else{
                    return {};
                }
            }
        }
        return ans;
    }
};


int main(){
    std::vector<int> rains = {1,0,2,3,0,1,2};
    Solution sol;
    std::vector<int>ans = sol.avoidFlood(rains);
    for(int i : ans){
        std::cout << i << " ";
    }
}