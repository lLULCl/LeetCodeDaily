#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <map>

using namespace std;

class Solution {
private:
    bool ok(double line, vector<vector<int>>& squares, vector<int>& squares_area){
        double area_below = 0, area_above = 0;
        for(int i = 0; i < squares.size(); i++){
            vector<int>sq = squares[i];
            if(sq[1] < line && line < sq[1] + sq[2]){
                area_below += (double)sq[2] * (line - sq[1]);
                area_above += (double)sq[2] * (sq[2] - (line - sq[1]));
            }
            else if(sq[1] <= line){
                area_below += squares_area[i];
            }
            else{
                area_above += squares_area[i];
            }
        }

        return area_below < area_above;
    }
public:
    double separateSquares(vector<vector<int>>& squares) {
        double left = 0, right = 1e9;
        int n = squares.size();

        sort(squares.begin(), squares.end(), [](vector<int>a, vector<int>b){
            return a[1] + a[2] < b[1] + b[2];
        });

        vector<int>squares_area(n);
        for(int i = 0; i < n; i++){
            squares_area[i] = squares[i][2] * squares[i][2];
        }

        map<int, long long>marks;
        for(int i = 0; i < n; i++){
            int y = squares[i][1] + squares[i][2];
            if(marks.find(y) == marks.end()){
                marks[y] = (long long)squares[i][2] * squares[i][2];
            }
            else{
                marks[y] += (long long)squares[i][2] * squares[i][2];
            }
        }

        map<long long, int>prefix_area;
        prefix_area.insert({marks.begin()->second, marks.begin()->first});

        for(auto itt = ++marks.begin(); itt != marks.end(); itt++){
            auto it = prefix_area.end()--;
            prefix_area.insert({it->first + itt->second, itt->first});
        }
        double need_to_find_area = (--prefix_area.end())->second / 2.;
        auto u_pos = prefix_area.find(need_to_find_area);

        if(u_pos != prefix_area.end()) return u_pos->second;
        else{
            u_pos = prefix_area.lower_bound(u_pos->second);
        }


        while(right - left > 1e-5){
            double mid = (left + right) / 2;
            if(ok(mid, squares, squares_area)){
                //right = mid;
                left = mid;
            }
            else{
                //left = mid;
                right = mid;
            }
        }

        return right;
    }
};

int main(){
    vector<vector<int>>sq = {{12,25,3},{3,14,2}};
    Solution sol;
    cout << sol.separateSquares(sq);
}