#include <iostream>
#include <vector>

int triangularSum(std::vector<int>& nums) {
	int n = nums.size();

	for(int i = 1; i < n; i++){
		std::vector<int>newNums(n - i);
		for (int j = 0; j < n - i; j++) {
			newNums[j] = (nums[j] + nums[j + 1]) % 10;
		}
		nums = newNums;
	}

	return nums[0];
}

int main(){
	std::vector<int>nums = {5 };
	std::cout << triangularSum(nums);
}
