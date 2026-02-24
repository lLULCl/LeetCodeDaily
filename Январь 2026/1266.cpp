#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        vector<int>point(2, 0);
        point[0] = points[0][0]; point[1] = points[0][1]; 
        int ans = 0;

        for(int i = 1; i < points.size(); i++){
            int x_dist = abs(point[0] - points[i][0]), y_dist = abs(point[1] - points[i][1]);
            ans += min(x_dist, y_dist) + abs(x_dist - y_dist);
            point = points[i];
        }

        return ans;
    }
};

int main(){
    vector<vector<int>> points = {{1,1},{3,4},{-1,0}};
    Solution sol;
    cout << sol.minTimeToVisitAllPoints(points);
}