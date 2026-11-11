#pragma once
#include <unordered_map>
#include <typeindex>
#include "Vehicles/Vehicle.h"

class Base {
public:
	static size_t getPeopleOnBase();
	static void addPeopleOnBase(const size_t& amount);
	static void subPeopleOnBase(const size_t& amount);

	static size_t getVehiclesOnBase();

	template<typename T>
	static size_t getVehicleTypeOnBase();

	template<typename T>
	static void addVehicleTypeOnBase();

	template<typename T>
	static void subVehicleTypeOnBase();

	static double getPetrolOnBase();
	static void subPetrolOnBase(const double& amount);

	static double getGoodsOnBase();
	static void addGoodsOnBase(const double& amount);
	static void subGoodsOnBase(const double& amount);
private:
	static size_t people_on_base;

	static size_t vehicles_on_base;
	static std::unordered_map<std::type_index, std::size_t> vehicle_counts;

	static double petrol_on_base;

	static double goods_on_base;
};
