#include <vector>
#include <algorithm>
#include "sorting.h"

void sorting(std::vector<int>& vec) {
	std::sort(vec.begin(), vec.end(), [](int a, int b) { return a > b; });
}