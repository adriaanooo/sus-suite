#ifndef SUSPENSION_H
#define SUSPENSION_H

class Suspension
{
public:
    Suspension();
    double springRate;
    double dampingCoeff;
    double motionRatio;
    double tireRate;
    double unsprungMass;

    Suspension(double springRate,
               double dampingCoeff,
               double motionRatio,
               double tireRate,
               double unsprungMass);

    double wheelRate() const;
    double rideRate() const;
    double rideFrequency(double sprungMass) const;
    double wheelhopFrequency() const;

};

#endif // SUSPENSION_H