#include <set>
#include <vector>
#include <algorithm>
#include "delete_dublicate.h"
#include "sorting.h"

void delete_dublicate(std::vector<int>& vec) {
	sorting(vec);
	auto last = std::unique(vec.begin(), vec.end());
	vec.erase(last, vec.end());
}