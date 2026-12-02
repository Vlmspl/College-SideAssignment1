#include "Bus.h"
#include <cassert>

#include "../Base.h"

Bus::Bus(int people, int max_people, double petrol, double max_petrol) : people(people), max_people(max_people), Vehicle(petrol, max_petrol)
{
	assert(people <= max_people);
}

int Bus::getPeopleCount() const
{
	return people;
}

int Bus::getMaxPeople() const
{
	return max_people;
}

void Bus::arrive()
{
	Vehicle::arrive();
	Base::addVehicleTypeOnBase<Bus>(1);
	Base::addPeopleOnBase(getPeopleCount() + 1); // + 1 driver
}

bool Bus::leave()
{
	bool isLeaving;
	if (Base::getPeopleOnBase() >= getMaxPeople() + 1)
	{
		people += getMaxPeople();
		Base::subPeopleOnBase(getPeopleCount() + 1);
		isLeaving = true;
	} else if (Base::getPeopleOnBase() <= getMaxPeople() + 1 && Base::getPeopleOnBase() > 0)
	{
		people += Base::getPeopleOnBase() - 1;
		Base::subPeopleOnBase(Base::getPeopleOnBase());
		isLeaving = true;
	} else
	{
		isLeaving = false;
	}
	isLeaving &= Vehicle::leave();
	if (isLeaving)
	{
		Base::subVehicleTypeOnBase<Bus>(1);
	}
	return isLeaving;
}
