#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> rangeAddQueries(int n, vector<vector<int>>& queries) {
        vector<vector<int>>mat(n, vector<int>(n, 0));
        vector<vector<int>>walls(n, vector<int>(n, 0));

        for(int i = 0; i < queries.size(); i++){
            for(int row = queries[i][0]; row <= queries[i][2]; row++){
                if(queries[i][1] - 1 >= 0) walls[row][queries[i][1] - 1]--;
                walls[row][queries[i][3]]++;
            }
        }

        for(int row = n - 1; 0 <= row; row--){
            int cur_ones = 0;
            for(int col = n - 1; 0 <= col; col--){
                cur_ones += walls[row][col];
                mat[row][col] += cur_ones;
            }
        }

        return mat;
    }
};

int main(){
    int n = 3;
    vector<vector<int>>q = {{1,1,2,2}, {0,0,1,1}};
    Solution sol;
    sol.rangeAddQueries(n, q);
}