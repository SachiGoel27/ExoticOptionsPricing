/*
interface for random numbers
*/


#ifndef RANDOM_H // ensure that RANDOM_H is only defined once across muliple classes
#define RANDOM_H

#include <random>

class GaussianRNG {
public:
    // take a seed for reproducability
    GaussianRNG(unsigned long seed = 42);

    double next();

    void set_seed(unsigned long seed);
private:
    std::mt19937_64 engine; // The 64-bit Mersenne Twister engine
    std::normal_distribution<double> distribution;
};

#endif