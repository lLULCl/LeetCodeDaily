#include <string>

using namespace std;

class Solution {
public:
    int maxOperations(string s) {
        int i = 0;
        int n = s.size();
        int count_of_ones = 0;
        int ans = 0;
        while(i < n - 1){
            if(s[i] == '1'){
                count_of_ones += 1;
            }
            if(s[i] == '1' && s[i + 1] == '0'){
                ans += count_of_ones;
            }
            i++;
        }
        return ans;
    }
};