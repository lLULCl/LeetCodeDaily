#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int n = target.size();
        int count = target[0];
        int cur_higth = target[0];
        int pos = 0;
        
        while (pos < n - 1)
        {
            if(target[pos] > target[pos + 1]){
                cur_higth = target[pos + 1];
            }
            else if(target[pos] < target[pos + 1]){
                count = count + target[pos + 1] - cur_higth;
                cur_higth = target[pos + 1];
            }
            pos++;
        }
        
        return count;
    }
};

int main(){
    vector<int>target{3,1,5,4,2};
    Solution sol;
    cout << sol.minNumberOperations(target);
}