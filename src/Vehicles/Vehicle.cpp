#include "Vehicle.h"
#include <cassert>

#include "../Base.h"

Vehicle::Vehicle(double petrol_amount, double tank_volume) : petrol_amount(petrol_amount), tank_volume(tank_volume)
{
	assert(petrol_amount <= tank_volume);
}

double Vehicle::getTankVolume() const {
	return tank_volume;
}

double Vehicle::getPetrolAmount() const {
	return petrol_amount;
}

void Vehicle::arrive() {}

bool Vehicle::leave()
{
	double needs_for_full = tank_volume - petrol_amount;
	if (needs_for_full <= Base::getPetrolOnBase())
	{
		petrol_amount += needs_for_full;
		Base::subPetrolOnBase(needs_for_full);
		return true;
	}
	return false;
}
