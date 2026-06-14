#include <set>
#include <vector>
#include "delete_dublicate.h"

std::set<int> delete_dublicate(std::vector<int>& vec) {
	std::set<int> unique;
	for (auto i = 0; i < vec.size(); i++) {
		unique.insert(vec[i]);
	}
	return unique;
}