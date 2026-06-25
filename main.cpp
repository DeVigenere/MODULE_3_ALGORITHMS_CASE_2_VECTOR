#include "generation_vector.h" //create vector. return std::vector<int>
#include "delete_dublicate.h" //change basic vector. void
#include "prime_num.h" //not change basic vector, create new. std::vector<int>
#include "sorting.h" //change basic vector. void
#include "sum_square.h" //not change basic vector. return unsigned int


int main() {
	auto vec = generation_vec();
	delete_dublicate(vec);
	sum_square(vec);
	sorting(vec);
	prime_num(vec);

}