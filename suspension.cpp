#include "suspension.h"
#include <cmath>

Suspension::Suspension()
    : springRate(0.0),
    dampingCoeff(0.0),
    motionRatio(0.0),
    tireRate(0.0),
    unsprungMass(0.0)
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
