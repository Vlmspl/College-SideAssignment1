#pragma once
#include "Vehicle.h"

class Truck : public Vehicle {
public:
	Truck(double load, double max_load, double petrol, double max_petrol);
	double getCurrentLoad() const;
	double getMaxLoad() const;

private:
	double load;
	double max_load;
};