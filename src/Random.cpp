#include "Random.h"

GaussianRNG::GaussianRNG(unsigned long seed) :
    engine(seed), distribution(0.0, 1.0) {}

double GaussianRNG::next() {
    return distribution(engine);
}

void GaussianRNG::set_seed(unsigned long seed) {
    engine.seed(seed);
}