#include <iostream>
#include <vector>
#include <limits.h>
#include <algorithm>

using namespace std;

class Solution {
private:
    bool ok(int n, vector<int>batteries, int time){
        int need_power = time * n;
        int cur_time = 0;
        for
    }
public:
    long long maxRunTime(int n, vector<int>& batteries) {
        sort(batteries.begin(), batteries.end(), less<vector<int>>());
        unsigned int ans = 1;

        unsigned int left = 1;
        unsigned int right = 1e10;

        while (left <= right)
        {
            int mid = (left + right) / 2;
        }
        
    }
};