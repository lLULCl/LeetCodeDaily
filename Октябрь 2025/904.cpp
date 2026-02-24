#include <iostream>
#include <vector>
#include <map>

int totalFruit(std::vector<int>& fruits) {
	std::map<int, int>last_pos;
	int a, b;
	a = fruits[0];

	int i = 0, j = 0;
	while(a == fruits[j] && j < fruits.size()){
		last_pos[a] = j;
		j++;
	}
	if(j == fruits.size()) return fruits.size();

	b = fruits[j];
	last_pos[b] = j;
	int max = j - i;

	while(j < fruits.size()){
		if(a != fruits[j] && b != fruits[j]){
			max = std::max(max, j - i);
			std::cout << max << " " << i << " " << j << std::endl;
			if(last_pos[a] > last_pos[b]){
				i = last_pos[b] + 1;
				b = fruits[j];
				last_pos[b] = j;
			} else {
				i = last_pos[a] + 1;
				a = fruits[j];
				last_pos[a] = j;
			}
		}
		if(fruits[j] == a){
			last_pos[a] = j;
		}else{
			last_pos[b] = j;
		}
		j++;
	}

	max = std::max(max, j - i);
	
	return max;
}

int main(){
	std::vector<int> fruits = {3,3,3,1,2,1,1,2,3,3,4};

	std::cout << totalFruit(fruits);
}
