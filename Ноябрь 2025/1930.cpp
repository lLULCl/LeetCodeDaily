#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int n = s.size();

        unordered_map<char, int>first_ocur;
        unordered_map<char, int>last_ocur;

        for(int i = 0; i < n; i++){
            if(first_ocur.find(s[i]) == first_ocur.end()){
                first_ocur[s[i]] = i;
            }
            last_ocur[s[i]] = i;
        }
        int ans = 0;

        for(pair<char, int> symbol : first_ocur){
            if(symbol.second == last_ocur[symbol.first]) continue;
            unordered_set<char>characters;
            for(int i = symbol.second + 1; i < last_ocur[symbol.first]; i++){
                characters.insert(s[i]);
            }

            ans += characters.size();
        }

        return ans;
    }
};