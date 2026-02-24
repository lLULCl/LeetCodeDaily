#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int countBinarySubstrings(string s) {
        int n = s.size();
        int ans = 0;
        int first_count = 0;
        int second_count = 0;
        int j = 0;
        char j_char = s[j];
        while (j < n && j_char == s[j])
        {
            first_count++;
            j++;
        }
        
        while (j < n)
        {
            // 0000011
            j_char = s[j];
            while (j < n && j_char == s[j])
            {
                second_count++;
                j++;
                if(second_count <= first_count){
                    ans++;
                }
            }
            first_count = second_count;
            second_count = 0;
        }
        return ans;
    }
};

int main(){
    string s = "00110011";
    Solution sol;
    cout << sol.countBinarySubstrings(s);
}