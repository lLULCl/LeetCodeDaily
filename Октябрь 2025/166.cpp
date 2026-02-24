#include <unordered_map>
#include <vector>
#include <iostream>


int main(){
    int numerator, denominator;
    std::cin >> numerator >> denominator;
    if (numerator % denominator == 0) 
        std::cout << numerator / denominator;
        // return numerator;

    std::unordered_map<int, bool>remainders;

    std::string ans;
    ans += std::to_string(numerator / denominator);
    remainders[numerator % denominator] = 1;
    int cur = (numerator - denominator * (numerator / denominator)) * 10;

    while (true)
    {
        if(cur < denominator){
            ans += '0';
            remainders[cur] = true;
            
            cur *= 10;
            continue;
        }

        if()
    }
    
}