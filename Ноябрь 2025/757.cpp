#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int intersectionSizeTwo(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [&](vector<int> &a, vector<int> &b){return a[1] < b[1];});
        
        unordered_map<int, unordered_set<int>>coord_interv_idx;
        unordered_map<int, int>idx_count;
        int n = intervals.size();
        for(int i = 0; i < n; i++){
            idx_count[i] = 0;
            coord_interv_idx[intervals[i][0]].insert(i);
            coord_interv_idx[intervals[i][1]].insert(i);
            
            int idx = 0;
            while (idx < n && intervals[idx][0] <= intervals[i][1])
            {
                if(intervals[i][0] <= intervals[idx][0])
                    coord_interv_idx[intervals[idx][0]].insert(i);
                idx++;
            }
            
        }
        int ans = 0;


        while (!idx_count.empty())
        {
            ans++;

            int max_size = 0;
            auto element = coord_interv_idx.begin();
            for(auto it = coord_interv_idx.begin(); it != coord_interv_idx.end(); it++){
                if(it->second.size() > max_size){
                    element = it;
                    max_size = it->second.size();
                }
            }

            vector<int>to_delete;
            for(int id : element->second){
                if(idx_count[id] == 1){
                    to_delete.push_back(id);
                }
                else{
                    idx_count[id]++;
                }
            }

            coord_interv_idx.erase(element);
            for(int id : to_delete){
                for(auto it = coord_interv_idx.begin(); it != coord_interv_idx.end(); it++){
                    if(it->second.find(id) != it->second.end()){
                        it->second.erase(id);
                    }
                }
                idx_count.erase(id);
            }
        }

        return ans;
    }
};

int main(){
    vector<vector<int>>intervals({{1,15}, {0,8}, {13,14}});
    Solution sol;
    cout << sol.intersectionSizeTwo(intervals);
}