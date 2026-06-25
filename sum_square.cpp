#include <vector>
#include <algorithm>
#include <numeric>
#include "sum_square.h"

unsigned int sum_square(std::vector<int>& vec) {
	unsigned int sum = std::accumulate(vec.begin(), vec.end(),  0, [](int acc, int x) {return acc + x * x; });
	return sum;
}