#include "Base.h"

size_t Base::getPeopleOnBase()
{
	return people_on_base;
}

void Base::setPeopleOnBase(const size_t& amount)
{
	people_on_base = amount;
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



double Base::getPetrolOnBase()
{
	return petrol_on_base;
}

void Base::setPetrolOnBase(const double& amount)
{
	petrol_on_base = amount;
}

void Base::addPetrolOnBase(const double& amount)
{
	petrol_on_base += amount;
}

void Base::subPetrolOnBase(const double& amount)
{
	petrol_on_base -= amount;
}


double Base::getGoodsOnBase()
{
	return goods_on_base;
}

void Base::setGoodsOnBase(const double& amount)
{
	goods_on_base = amount;
}

void Base::addGoodsOnBase(const double& amount)
{
	goods_on_base += amount;
}

void Base::subGoodsOnBase(const double& amount)
{
	goods_on_base -= amount;
}

size_t Base::people_on_base = 0;
size_t Base::vehicles_on_base = 0;
std::unordered_map<std::type_index, std::size_t> Base::vehicle_counts;
double Base::petrol_on_base = 0;
double Base::goods_on_base = 0;