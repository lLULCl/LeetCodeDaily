#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int numSub(string s) {
        int ans = 0;
        int n = s.size();
        int i = 0;
        int j = 0;
        while (j < n)
        {
            if(s[j] == '0'){
                while (s[j] == '0' && j < n - 1)
                {
                    j++;
                }
                i = j;
            }

            if(s[j] == '0' && j == n - 1){
                break;
            }

            ans = (ans + (j - i + 1)) % (int)(1e9 + 7);
            j++;
        }
        
        return ans;
    }
};

int main(){
    string num = "111111";
    Solution sol;
    cout << sol.numSub(num);
}