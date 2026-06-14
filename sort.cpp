#include <vector>
#include "sort.h"

void sort(std::vector<int>& vec) {
	for (auto i = 0; i < vec.size(); i++) {
		for (auto j = i + 1; j < vec.size(); j++) {
			if (vec[i] < vec[j]) {
				std::swap(vec[i], vec[j]);
			}
		}
	}
}


// or we can add lambda-function std::sort(vec.begin(), vec.end(), [] (int a, int b) { return a > b; });