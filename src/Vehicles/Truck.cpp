#include "Truck.h"

Truck::Truck(double load, double max_load, double petrol, double max_petrol) : load(load), max_load(max_load), Vehicle(petrol, max_petrol) {}

double Truck::getCurrentLoad() const
{
	return load;
}

double Truck::getMaxLoad() const
{
	return max_load;
}


