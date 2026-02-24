#include<vector>
#include <string>
#include <iostream>

using namespace std;

class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<int>hours(4), minutes(6);
        int cur_time = 1;
        for(int i = 0; i < 6; i++){
            if(cur_time <= 8){
                hours[i] = cur_time;
            }
            minutes[i] = cur_time;
            cur_time *= 2;
        }
    }
};