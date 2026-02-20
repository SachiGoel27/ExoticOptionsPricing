#include <iostream>
#include "Random.h"

int main() {
    GaussianRNG rng(12345); // Fixed seed for testing
    
    double sum = 0;
    int iterations = 1000000;

    for(int i = 0; i < iterations; ++i) {
        sum += rng.next();
    }

    // The average of 1 million N(0,1) samples should be very close to 0
    std::cout << "Mean of 1M samples: " << sum / iterations << std::endl;

    if (std::abs(sum / iterations) < 0.01) {
        std::cout << "TEST PASSED: Mean is close to 0." << std::endl;
    } else {
        std::cout << "TEST FAILED: Mean is too far from 0." << std::endl;
    }

    return 0;
}