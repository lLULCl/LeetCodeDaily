#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        unordered_set<int>numbers_in_nums;
        for(int num : nums){
            numbers_in_nums.insert(num);
        }

        while (numbers_in_nums.find(original) != numbers_in_nums.end())
        {
            original = original << 1;
        }
        
        return original;
    }
};