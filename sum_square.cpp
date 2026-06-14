#include <vector>
#include "sum_square.h"

unsigned int sum_square(std::vector<int>& vec) {
	unsigned int sum = 0;
	for (const auto i : vec) {
		sum += i * i;
	}
	return sum;
}