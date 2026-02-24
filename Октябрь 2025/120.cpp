#include <iostream>
#include <vector>

std::vector<std::vector<int>>triangle = {{2},{3,4},{6,5,7},{4,1,8,3}};
// std::vector<std::vector<int>>triangle = {{-20}};

int main(){
    int n = triangle.size();
    std::vector<std::vector<int>>calculate(n);
    calculate[0].resize(1);
    calculate[0][0] = triangle[0][0];
    
    for(int i = 1; i < n; i++){
        calculate[i].resize(i + 1);
        for(int j = 0; j < i + 1; j++){
            if(j == 0) {
                calculate[i][j] = triangle[i][j] + calculate[i - 1][j];
                continue;
            }
            if(j == i){
                calculate[i][j] = triangle[i][j] + calculate[i - 1][j - 1];
                continue;
            }
            calculate[i][j] = triangle[i][j] + std::min(calculate[i-1][j-1], calculate[i - 1][j]);
        }
    }

    int ans = 10e7;
    for(int i = 0; i < n; i++) ans = std::min(ans, calculate[n - 1][i]);
    std::cout << ans;
}