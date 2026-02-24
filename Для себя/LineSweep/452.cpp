#include <iostream>
#include <vector>
#include <map>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(), 
        [&](vector<int> a, vector<int> b){return a[1] < b[1];});

        int prev = points[0][1];
        int ans = 1;
        for(int i = 0; i < points.size(); i++){
            if(points[i][0] > prev){
                ans++;
                prev = points[i][1];
            }
        }

        return ans;
    }
};