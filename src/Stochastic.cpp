#include "Stochastic.h"
#include <cmath>

GBM::GBM(double drift, double vol) : r(drift), sigma(vol) {}

double GBM::evolve(double S, double dt, double Z) {
    // continuous stochastic differential equation: dS(t) = μS(t)dt + σS(t)dW(t
    // discerete version solved with ito's lemma: New S = S * exp( (r - 0.5 * sigma^2) * dt + sigma * sqrt(dt) * Z )
    return S * std::exp((r - 0.5 * sigma * sigma) * dt + sigma * std::sqrt(dt) * Z);
}