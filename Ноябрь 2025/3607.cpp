#include <vector>
#include <unordered_map>
#include <queue>
#include <set>
#include <unordered_set>

using namespace std;

class Solution {
    vector<int>stations_id;
    vector<set<int>>stations_in_grid;
    vector<bool>visited;
    void bfs(unordered_map<int, vector<int>> &adj_grapth, set<int>&station_grid, int station_id, unordered_set<int>&need_to_visit){
        while (!need_to_visit.empty())
        {
            int cur_station = *(need_to_visit.begin());
            need_to_visit.erase(need_to_visit.begin());
            visited[cur_station] = true;
            stations_id[cur_station] = station_id;
            station_grid.insert(cur_station);
            for(int vert : adj_grapth[cur_station]){
                if(visited[vert]) continue;
                need_to_visit.insert(vert);
            }
        }
    }
public:
    vector<int> processQueries(int c, vector<vector<int>>& connections, vector<vector<int>>& queries) {
        unordered_map<int, vector<int>>adjastment_grapth;
        for(int i = 1; i <= c; i++){
            adjastment_grapth[i] = {};
        }

        for(vector<int>connection : connections){
            adjastment_grapth[connection[0]].push_back(connection[1]);
            adjastment_grapth[connection[1]].push_back(connection[0]);
        }

        stations_id.assign(c + 1, -1);
        visited.assign(c + 1, false);
        int cur_id = 0;
        for(int i = 1; i <= c; i++){
            if(visited[i]) continue;
            set<int>station_grid;
            unordered_set<int>need_to_visit;
            need_to_visit.insert(i);
            bfs(adjastment_grapth, station_grid, cur_id, need_to_visit);
            stations_in_grid.push_back(station_grid);
            cur_id++;
        }
        vector<int>ans;
        for(vector<int> qur : queries){
            int id = stations_id[qur[1]];
            if(qur[0] == 1){
                if(!stations_in_grid[id].empty()){
                    if(stations_in_grid[id].find(qur[1]) != stations_in_grid[id].end()){
                        ans.push_back(qur[1]);
                    }
                    else{
                        ans.push_back(*(stations_in_grid[id].begin()));
                    }
                }
                else{
                    ans.push_back(-1);
                }
            }
            else{
                stations_in_grid[id].erase(qur[1]);
            }
        }

        return ans;
    }
};

int main(){
    int c = 5;
    vector<vector<int>>con{{1, 2}, {2, 3}, {3, 4}, {4, 5}};
    vector<vector<int>>q = {{1, 3}, {2, 1}, {1, 1}, {2, 2}, {1, 2}};
    Solution sol;
    sol.processQueries(c, con, q);
}