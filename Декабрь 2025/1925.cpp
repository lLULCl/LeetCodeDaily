#include <iostream>
#include <cmath>

using namespace std;

class Solution {
public:
    int countTriples(int n) {
        int ans = 0;
        for(int a = 1; a <= n; a++){
            int a_sq = a * a;
            for(int b = a; b <= n; b++){
                int b_sq = b * b;
                float c = sqrt(a_sq + b_sq);
                if(c <= n && c == (int)c){
                    ans = a == b ? ans + 1 : ans + 2;
                }
            }
        }
        return ans;
    }
};

int main(){
    Solution sol;
    cout << sol.countTriples(5);
}