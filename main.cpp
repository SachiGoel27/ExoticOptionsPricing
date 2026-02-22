#include <iostream>
#include <vector>
#include "Random.h"
#include "Stochastic.h"

int main() {
    GaussianRNG rng(41);
    GBM model(0.05, 0.2); // 5% drift, 20% volatility
    
    double S = 100.0;     // Starting price
    double T = 1.0;       // 1 year
    int steps = 252;      // Trading days in a year
    double dt = T / steps;

    std::cout << "Day 0: " << S << std::endl;

    for (int i = 1; i <= steps; ++i) {
        S = model.evolve(S, dt, rng.next());
        if (i % 20 == 0) { // Print every 20 days to see the "path"
            std::cout << "Day " << i << ": " << S << std::endl;
        }
    }

    return 0;
}