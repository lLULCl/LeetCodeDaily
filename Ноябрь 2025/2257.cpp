#include <vector>
#include <iostream>

using namespace std;

class Solution {
private:
    bool check_border(int x, int y, int m, int n){
        return (0 <= x && x < m) && (0 <= y && y < n);
    }
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        int ans = m * n;
        // 0 - ещё не открытая вершина
        // 1 - ни стены, ни стражника нет
        // 2 - либо стена, либо стражник
        vector<vector<int>>visited(m, vector<int>(n, 0));

        for(int i = 0; i < guards.size(); i++){
            visited[guards[i][0]][guards[i][1]] = 2;
            ans--;
        }

        for(int i = 0; i < walls.size(); i++){
            visited[walls[i][0]][walls[i][1]] = 2;
            ans--;
        }

        vector<int> dx{0, 0, 1, -1};
        vector<int> dy{1, -1, 0, 0};

        for(vector<int> guard : guards){
            for(int i = 0; i < 4; i++){
                vector<int>pos{guard[0] + dx[i], guard[1] + dy[i]};
                while (check_border(pos[0], pos[1], m, n) && visited[pos[0]][pos[1]] != 2)
                {
                    if(visited[pos[0]][pos[1]] == 0){
                        visited[pos[0]][pos[1]] = 1;
                        ans--;
                    }
                    pos[0] = pos[0] + dx[i];
                    pos[1] = pos[1] + dy[i];
                }
                
            }
        }

        return ans;
    }
};


int main(){
    Solution sol;
    vector<vector<int>> guards = {{0, 0}, {1, 1}, {2, 3}};
    vector<vector<int>> walls = {{0, 1}, {2, 2}, {1, 4}};

    cout << sol.countUnguarded(4, 6, guards, walls);
}