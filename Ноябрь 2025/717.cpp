#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool isOneBitCharacter(vector<int>& bits) {
        int i = 0;
        while (i < bits.size())
        {
            if(i == bits.size() - 2 && bits[i] == 1) return false;

            if(bits[i] == 1){
                i += 2;
            }
            else{
                i++;
            }
        }
        return true;
    }
};