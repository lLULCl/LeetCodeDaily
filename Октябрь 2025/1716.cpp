#include <iostream>
#include <algorithm>

using namespace std;

class Solution {
public:
    int smallestNumber(int n) {
        int x = 1;
        n /= 2;
        while (n > 0)
        {
            x = x * 2 + 1;
            n /= 2;
        }
        
        return x;
    }
};

int main(){
    int n = 5;
    Solution sol;
    cout << sol.smallestNumber(n);
}