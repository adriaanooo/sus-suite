#include "suspension.h"
#include <cmath>

Suspension::Suspension(double springRate,
                       double dampingCoeff,
                       double motionRatio,
                       double tireRate,
                       double unsprungMass)
    : springRate(springRate),
    dampingCoeff(dampingCoeff),
    motionRatio(motionRatio),
    tireRate(tireRate),
    unsprungMass(unsprungMass)
{
}

double Suspension::wheelRate() const {
    return springRate * motionRatio * motionRatio;
}

double Suspension::rideRate() const
{
    return (wheelRate() * tireRate) / (wheelRate() + tireRate);
}

double Suspension::rideFrequency(double sprungMass) const
{
    return std::sqrt(rideRate() / sprungMass) / (2.0 * M_PI);
}

double Suspension::wheelhopFrequency() const
{
    return std::sqrt((wheelRate() + tireRate) / unsprungMass) / (2.0 * M_PI);
}
