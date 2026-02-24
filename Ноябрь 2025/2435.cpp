#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        int n = grid.size(), m = grid[0].size();

        vector<vector<unordered_map<int, int>>> grid_of_reminders(n, vector<unordered_map<int, int>>(m));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                for(int rem = 0; rem < k; rem++){
                    grid_of_reminders[i][j][rem] = 0;
                }
            }
        }

        grid_of_reminders[0][0][grid[0][0] % k] = 1;
        for(int i = 1; i < max(n, m); i++){
            if(i < m){
                int top_rem;
                for(auto num : grid_of_reminders[0][i - 1]){
                    if(num.second == 1){
                        top_rem = num.first;
                        break;
                    }
                }
                grid_of_reminders[0][i][(top_rem + grid[0][i]) % k] = 1;
            }
            if(i < n){ 
                int left_rem;
                for(auto num : grid_of_reminders[i - 1][0]){
                    if(num.second == 1){
                        left_rem = num.first;
                        break;
                    }
                }
                grid_of_reminders[i][0][(left_rem + grid[i][0]) % k] = 1;
            }
        }

        for(int i = 1; i < n; i++){
            for(int j = 1; j < m; j++){
                int num = grid[i][j] % k;

                for(auto it_top_rem = grid_of_reminders[i - 1][j].begin(); it_top_rem != grid_of_reminders[i - 1][j].end(); it_top_rem++){
                    grid_of_reminders[i][j][(num + it_top_rem->first) % k] = it_top_rem->second;
                }
                for(auto it_left_rem = grid_of_reminders[i][j - 1].begin(); it_left_rem != grid_of_reminders[i][j - 1].end(); it_left_rem++){
                    grid_of_reminders[i][j][(num + it_left_rem->first) % k] = (grid_of_reminders[i][j][(num + it_left_rem->first) % k] + it_left_rem->second) % (int)(1E9 + 7);
                }
            }
        }

        return grid_of_reminders[n - 1][m - 1][0];
    }
};

int main(){
    vector<vector<int>>grid = {{7,3,4,9}, {2,3,6,2}, {2,3,7,0}};
    int k = 1;
    Solution sol;
    cout << sol.numberOfPaths(grid, k);
}