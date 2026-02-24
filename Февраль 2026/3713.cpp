#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int longestBalanced(string s) {
        int n = s.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
            unordered_map<int, int>count_of_symbols;
            unordered_map<char, int>distinct_symbol_count;
            for(int j = i; j < n; j++){
                if(distinct_symbol_count.find(s[j]) == distinct_symbol_count.end()){
                    
                }
            }
        }
    }
};