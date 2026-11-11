#include "Base.h"

size_t Base::getPeopleOnBase()
{
	return people_on_base;
}

void Base::addPeopleOnBase(const size_t& amount)
{
	people_on_base += amount;
}

void Base::subPeopleOnBase(const size_t& amount)
{
	people_on_base -= amount;
}


size_t Base::getVehiclesOnBase()
{
	return vehicles_on_base;
}

template<typename T>
size_t Base::getVehicleTypeOnBase()
{
	return vehicle_counts[typeid(T)];
}

template<typename T>
void Base::addVehicleTypeOnBase()
{
	++vehicle_counts[typeid(T)];
	vehicles_on_base++;
}

template<typename T>
void Base::subVehicleTypeOnBase()
{
	--vehicle_counts[typeid(T)];
	vehicles_on_base--;
}


double Base::getPetrolOnBase()
{
	return petrol_on_base;
}

void Base::subPetrolOnBase(const double& amount)
{
	petrol_on_base -= amount;
}


double Base::getGoodsOnBase()
{
	return goods_on_base;
}

void Base::addGoodsOnBase(const double& amount)
{
	goods_on_base += amount;
}

void Base::subGoodsOnBase(const double& amount)
{
	goods_on_base -= amount;
}
