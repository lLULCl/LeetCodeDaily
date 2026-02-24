#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int countTrapezoids(vector<vector<int>>& points) {
        int mod = 1e9 + 7;
        unordered_map<int, int>on_y_points_count;

        for(vector<int> point : points){
            if(on_y_points_count.find(point[1]) == on_y_points_count.end()){
                on_y_points_count[point[1]] = 1;
            }
            else{
                on_y_points_count[point[1]]++;
            }
        }

        unordered_map<int, long long>on_y_posible_pins;
        for(pair<int, int>val : on_y_points_count){
            on_y_posible_pins[val.first] = (long long)(val.second)*(val.second - 1) / 2;
        }

        long long count_of_pins = 0;
        int ans = 0;
        for(pair<int, int>val : on_y_posible_pins){
            ans = (ans + val.second * count_of_pins) % mod;
            count_of_pins += val.second;
        }

        return ans;
    }
};

int main(){
    vector<vector<int>>points = {{1,0}, {2,0}, {3,0}, {2,2}, {3,2}};
    Solution sol;
    cout << sol.countTrapezoids(points);
}