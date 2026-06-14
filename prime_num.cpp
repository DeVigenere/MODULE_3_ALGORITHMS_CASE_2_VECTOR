#include <vector>
#include "prime_num.h"
#include "is_prime.h"

void prime_num(std::vector<int>& vec) {
	vec.erase(std::remove_if(vec.begin(), vec.end(),
		[](int n) { return !is_prime(n); }),
		vec.end());
}