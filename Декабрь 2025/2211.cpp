#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int countCollisions(string directions) {
        int collisions = 0;
        char cur_symbol = directions[0];
        int i = 1;
        int count_R = 0;
        while (i < directions.size())
        {
            if(directions[i] == 'L'){
                if(cur_symbol == 'R'){
                    collisions += 2 + (count_R - 1);
                    count_R = 0;
                    cur_symbol = 'S';
                }
                else if(cur_symbol == 'S'){
                    collisions++;
                    cur_symbol = 'S';
                }
                else{
                    cur_symbol = 'L';
                }
            }
            else if(directions[i] == 'S'){
                if(cur_symbol == 'R'){
                    collisions += count_R;
                    count_R = 0;
                }
                cur_symbol = 'S';
            }
            else{
                count_R += 1;
                cur_symbol = 'R';
            }
            i++;
        }
        
        return collisions;
    }
};

int main(){
    string s = "LLRLRLLSLRLLSLSSSS";
    Solution sol;
    cout << sol.countCollisions(s);
}