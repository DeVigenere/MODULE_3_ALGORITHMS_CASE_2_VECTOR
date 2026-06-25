#include <vector>
#include <algorithm>
#include <iterator>
#include "prime_num.h"
#include "is_prime.h"

std::vector<int> prime_num(std::vector<int>& vec) {
	std::vector<int> primes;
	std::copy_if(vec.begin(), vec.end(), std::back_inserter(primes), is_prime); //back_inserter return itarator the last one
	return primes;
}