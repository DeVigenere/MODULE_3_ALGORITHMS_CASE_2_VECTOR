#include <vector>
#include <random>
#include "generation_vector.h"

const int SIZE = 100;


std::vector<int> generation_vec() {
	std::vector<int> vec(SIZE);
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(0, 1000);
	for (auto i = 0; i < SIZE; ++i) {
		vec[i] = dist(gen);
	}
	return vec;
}