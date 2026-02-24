#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <queue>
#include <set>

using namespace std;

class Solution {
public:
    int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& values, int k) {
        if(n == 1) return 1;
        vector<unordered_set<int>> adj_matrix(n);

        for(int i = 0; i < n - 1; i++){
            adj_matrix[edges[i][0]].insert(edges[i][1]);
            adj_matrix[edges[i][1]].insert(edges[i][0]);
        }

        queue<int>need_to_open;
        for(int i = 0; i < n; i++){
            if(adj_matrix[i].size() == 1){
                need_to_open.push(i);
            }
        }
        int ans = 0;

        while (!need_to_open.empty())
        {
            int node = need_to_open.front();
            need_to_open.pop();

            if(values[node] % k == 0){
                ans++;
                for(int edge : adj_matrix[node]){
                    adj_matrix[edge].erase(node);
                    if(adj_matrix[edge].size() == 1) need_to_open.push(edge);
                }
            }
            else{
                for(int edge: adj_matrix[node]){
                    adj_matrix[edge].erase(node);
                    if(adj_matrix[edge].size() == 1) need_to_open.push(edge);
                    values[edge] = (values[edge] + values[node]) % k;
                }
            }
        }

        return ans;
    }
};

int main(){
    int n = 10;
    //vector<vector<int>>edge ={{1, 2}, {1, 7}, {0, 6}, {0, 8}, {0,3}, {3,4}, {0,5}, {2,5}};
    //vector<int>values = {1,4,4,0,2,1,1,6,2};
    vector<vector<int>>edge ={{5,6},{5,4},{5,1},{5,0},{1,7},{0,8},{0,2},{8,9},{3,8}};
    int k = 9;
    vector<int>values = {4,0,2,9,2,8,0,2,0,0};
    Solution sol;
    cout << sol.maxKDivisibleComponents(n, edge, values, k);
}