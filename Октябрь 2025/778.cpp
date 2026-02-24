#include <vector>
#include <set>
#include <queue>
#include <iostream>

class Solution {
private:
    std::vector<int>dx = {0, 0, 1, -1};
    std::vector<int>dy = {1, -1, 0, 0};
    std::vector<std::vector<int>>grid;
    std::priority_queue<std::pair<int, std::pair<int, int>>, 
        std::vector<std::pair<int, std::pair<int, int>>>, 
        std::greater<std::pair<int, std::pair<int, int>>>>need_to_open;
    std::set<std::pair<int, int>>visited;
    int ans = 0;
    int n;
    bool borderCheck(int x, int y){
        return (0 <= x && x < n && 0 <= y && y < n);
    }

    int bfs(){
        int cur_higth = grid[0][0];
        visited.insert({0, 0});
        need_to_open.push({cur_higth, {0, 0}});
        while (!need_to_open.empty())
        {
            cur_higth = need_to_open.top().first;
            int x = need_to_open.top().second.first, y = need_to_open.top().second.second;
            need_to_open.pop();
            for(int i = 0; i < 4; i++){
                if(!borderCheck(x + dx[i], y + dy[i]) || visited.find({x + dx[i], y + dy[i]}) != visited.end()){
                    continue;
                }
                if(x + dx[i] == n - 1 && y + dy[i] == n - 1) return std::max(grid[x + dx[i]][y + dy[i]], cur_higth);

                need_to_open.push({std::max(grid[x + dx[i]][y + dy[i]], cur_higth), {x + dx[i], y + dy[i]}});
                visited.insert({x + dx[i], y + dy[i]});
            }
        }
        return grid[0][0];
    }
public:
    int swimInWater(std::vector<std::vector<int>>& grid) {
        this->grid = grid;
        n = grid.size();

        return bfs();
    }
};

int main(){
    std::vector<std::vector<int>>grid = {{0}};
    Solution sol;
    std::cout << sol.swimInWater(grid);
}