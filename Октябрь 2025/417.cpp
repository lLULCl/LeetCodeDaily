#include <vector>
#include <set>

class Solution {
private:
    std::vector<std::vector<int>> heights;

    const std::vector<int>dx = {0, 0, 1, -1};
    const std::vector<int>dy = {1, -1, 0, 0};
    int m, n;

    bool inBorder(int x, int y){
        return (0 <= x && x < m && 0 <= y && y < n);
    }

    void dfs(int x, int y, std::vector<std::vector<bool>> &visited){
        if(visited[x][y]) return;

        visited[x][y] = true;

        for(int i = 0; i < 4; i++){
            if(!inBorder(x + dx[i], y + dy[i]) || visited[x + dx[i]][y + dy[i]])
                continue;
            if(heights[x][y] <= heights[x + dx[i]][y + dy[i]]){
                dfs(x + dx[i], y + dy[i], visited);
            }
        }
    }
public:
    std::vector<std::vector<int>> pacificAtlantic(std::vector<std::vector<int>>& heights) {
        this->heights = heights;
        m = heights.size(), n = heights[0].size();
        
        std::vector<std::vector<bool>>pacific(m, std::vector<bool>(n, false));
        std::vector<std::vector<bool>>atlantic(m, std::vector<bool>(n, false));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(i == 0 || j == 0){
                    dfs(i, j, pacific);
                }
                if(j == n - 1 || i == m - 1){
                    dfs(i, j, atlantic);
                }
            }
        }

        std::vector<std::vector<int>> ans;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(pacific[i][j] && atlantic[i][j]){
                    std::vector<int>temp = {i, j};
                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};

int main(){
    std::vector<std::vector<int>>height = {{1,1}, {1,1}, {1,1}};
    Solution sol;
    sol.pacificAtlantic(height);
}