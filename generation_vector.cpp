#include <vector>
#include <random>
#include <algorithm>
#include "generation_vector.h"

const int SIZE = 100;


std::vector<int> generation_vec() {
	std::vector<int> vec(SIZE);
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<> dist(1, 1000);
	std::generate(vec.begin(), vec.end(), [&]() {return dist(gen); });
	return vec;
}