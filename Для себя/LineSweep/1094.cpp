#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> passangers(1002, 0);
        for(int i = 0; i < trips.size(); i++){
            passangers[trips[i][1]] += trips[i][0];
            passangers[trips[i][2]] -= trips[i][0];
        }
        vector<int>prefix(1001, 0);

        for(int i = 0; i < 1001; i++){
            prefix[i] = prefix[i - 1] + passangers[i];
            if(prefix[i] > capacity) return false;
        }
        return true;
    }
};