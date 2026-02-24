#include <iostream>
#include <vector>

using namespace std;

class Solution {
private:
    bool ok(double line, vector<vector<int>>& squares, vector<long long>& squares_area){
        double area_below = 0, area_above = 0;
        for(int i = 0; i < squares.size(); i++){
            int a = squares[i][0], b = squares[i][1], c = squares[i][2];
            if(b < line && line < b + c){
                double a_b = (double)c * (line - b);
                area_below += a_b;
                area_above += squares_area[i] - a_b;
            }
            else if(b < line){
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
        double left = 1e10, right = 0;
        int n = squares.size();
        
        vector<long long>squares_area(n);
        for(int i = 0; i < n; i++){
            left = min(left, (double)squares[i][1]);
            right = max(right, (double)squares[i][1] + squares[i][2]);
            squares_area[i] = (long long)squares[i][2] * squares[i][2];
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
    vector<vector<int>>sq = {{0,0,2},{1,1,1}};
    Solution sol;
    cout << sol.separateSquares(sq);
}