#include <iostream>
#include <set>

using namespace std;

int main(){
    set<pair<int, int>>arr;
    arr.insert({2, 2});
    arr.insert({2, 1});
    arr.insert({5, 1});
    auto it = arr.begin()++;
    
    arr.erase({2, 1});
    arr.insert({1, 1});
    cout << (arr.begin() < arr.end());
}