#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>

class Solution {
private:
    std::vector<std::vector<bool>>visited;
    std::priority_queue<std::pair<int, std::pair<int, int>>, std::vector<std::pair<int, std::pair<int, int>>>, std::greater<std::pair<int, std::pair<int, int>>>>need_to_visit;
    int m, n;

    bool in_bound(int x, int y) const{
        return ((0 <= x) && (x <= m - 1) && (0 <= y) && (y <= n - 1));
    }

public:
    int trapRainWater(std::vector<std::vector<int>>& heightMap) {
        // Сдвиги
        std::vector<int>dx = { -1, 1, 0, 0 };
        std::vector<int>dy = { 0, 0, 1, -1 };

        m = heightMap.size(), n = heightMap[0].size();

        // Посещённые вершины
        visited.assign(m, std::vector<bool>(n, false));
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 || j == 0 || i == m - 1 || j == n - 1) {
                    need_to_visit.push({ heightMap[i][j], {i, j} });
                    visited[i][j] = true;
                }
            }
        }

        int ans = 0;
        while (!need_to_visit.empty())
        {
            std::pair<int, std::pair<int, int>>opend = need_to_visit.top();
            need_to_visit.pop();
            int val = opend.first;
            int x = opend.second.first, y = opend.second.second;

            for (int i = 0; i < 4; i++) {
                // Проверка на то чтобы мы не выходили за границы и чтобы не посещали одну вершину второй раз
                if (!in_bound(x + dx[i], y + dy[i]) || visited[x + dx[i]][y + dy[i]]) {
                    continue;
                }

                // Если высота ниже чем текущая, то данная ящейка вмещает heightMap[x][y] количество воды
                if (heightMap[x + dx[i]][y + dy[i]] < heightMap[x][y]) {
                    ans += heightMap[x][y] - heightMap[x + dx[i]][y + dy[i]];
                    // При этом эту ящейку рассматриваем как такую в которую вмещается heightMap[x][y] воды
                    heightMap[x + dx[i]][y + dy[i]] = heightMap[x][y];
                }
                
                // Если данная ящейка ещё не была рассмотрена, то добавляем её в очередь
                if (!visited[x + dx[i]][y + dy[i]]) {
                    visited[x + dx[i]][y + dy[i]] = true;
                    need_to_visit.push({ heightMap[x + dx[i]][y + dy[i]], {x + dx[i], y + dy[i]} });
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution test;
    std::vector<std::vector<int>> inp = {
        {1,4,3,1,3,2},
        {3,2,1,3,2,4},
        {2,3,3,2,3,1}
    };
    std::cout << test.trapRainWater(inp);
}