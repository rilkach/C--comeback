#include <iostream>
#include <vector>
int cd(const std::vector<int>& nums) {
	int n = std::size(nums);
	int k = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (nums[i] * 2 == nums[j]) {
				k++;
			}

		}
	}
	return k;
}

int main() {
	int n;
	std::cin >> n;
	std::vector<int> joy(n);
	for (int i = 0; i < n; i++) {
		std::cin >> joy[i];
	}
	std::cout << cd(joy) << '\n';
}