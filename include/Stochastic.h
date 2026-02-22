#ifndef STOCHASTIC_H
#define STOCHASTIC_H

#include "Random.h"

class StochasticProcess {
    public:
    virtual ~StochasticProcess () {}
    // Z is pulled from RNG
    virtual double evolve(double S, double dt, double Z) = 0; // price will evolve time step by time step
};

class GBM : public StochasticProcess {
public:
    GBM(double drift, double vol);

    // math for gbm
    double evolve(double S, double dt, double Z) override;

private:
    double r;     // risk-free rate 
    double sigma; // vol
};
#endif