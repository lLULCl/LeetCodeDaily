#include <iostream>
#include <vector>
#include <math.h>
#include <limits.h>

using namespace std;

class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        int count_of_neg = 0;
        long long sum_of_mat_el = 0;
        int zero_check = false;
        int min_num = INT_MAX;

        int n = matrix.size();

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                int num = matrix[i][j];
                sum_of_mat_el += abs(num);
                min_num = min(min_num, abs(num));

                if(num == 0){
                    zero_check = true;
                    continue;
                }
                if(num < 0){
                    count_of_neg++;
                }
            }
        }
        if(count_of_neg % 2 == 0 || zero_check){
            return sum_of_mat_el;
        }
        else{
            return sum_of_mat_el - 2 * min_num;
        }
    }
};

int main(){
    std::vector<vector<int>>nums = {{1,2,3},{-1,-2,-3},{1,2,3}};
    Solution sol;
    cout << sol.maxMatrixSum(nums);
}