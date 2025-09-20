#include <iostream>
#include <vector>
#include <chrono>
#include "./add.h"

using namespace std;

const int SIZE = 100000;

int main(){
	vector<float> a(SIZE, 1.5), b(SIZE,3.3), c(SIZE);

	auto start = chrono::high_resolution_clock::now();
	serial_add(a, b, c);
	auto end = chrono::high_resolution_clock::now();

	std::chrono::duration<double, std::milli> serial_duration = end - start;
	std::cout << "Serial add (loop) execution time: " << serial_duration.count() << " ms" << std::endl;
	
	start = chrono::high_resolution_clock::now();
	vector_add(a, b, c);
	end = chrono::high_resolution_clock::now();

	std::chrono::duration<double, std::milli> vectorized_duration = end - start;
	std::cout << "Vectorized (O3) execution time: " << vectorized_duration.count() << " ms" << std::endl;

	if (vectorized_duration.count() > 0) {
		std::cout << "Speedup: " << serial_duration.count() / vectorized_duration.count() << "x" << std::endl;
    	}
	
	return 0;
}
