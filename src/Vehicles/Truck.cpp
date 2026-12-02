#include "Truck.h"
#include <cassert>

#include "../Base.h"

Truck::Truck(double load, double max_load, double petrol, double max_petrol) : load(load), max_load(max_load), Vehicle(petrol, max_petrol)
{
	assert(load <= max_load);
}

double Truck::getCurrentLoad() const
{
	return load;
}

double Truck::getMaxLoad() const
{
	return max_load;
}

void Truck::arrive()
{
	Vehicle::arrive();
	Base::addVehicleTypeOnBase<Truck>(1);
	Base::addGoodsOnBase(load);
}

bool Truck::leave()
{
	bool isLeaving;
	double goodsOnBase = Base::getGoodsOnBase();

	if (Base::getPeopleOnBase() >= 1 && goodsOnBase >= max_load)
	{
		Base::subPeopleOnBase(1);
		load += max_load;
		Base::subGoodsOnBase(max_load);
		isLeaving = true;
	} else if (Base::getPeopleOnBase() >= 1 && goodsOnBase <= max_load && goodsOnBase > 0)
	{
		Base::subPeopleOnBase(1);
		load += goodsOnBase;
		Base::subGoodsOnBase(goodsOnBase);
		isLeaving = true;
	} else
	{
		isLeaving = false;
	}

	isLeaving &= Vehicle::leave();
	if (isLeaving)
	{
		Base::subVehicleTypeOnBase<Truck>(1);
	}

	return isLeaving;
}

