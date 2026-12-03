#pragma once
#include <unordered_map>
#include <typeindex>

/*
 * Base: Holds count of people, equipment, fuel, goods
 */
class Base {
public:
	// 'People' Access functions
	static size_t getPeopleOnBase();
	static void setPeopleOnBase(const size_t& amount);
	static void addPeopleOnBase(const size_t& amount);
	static void subPeopleOnBase(const size_t& amount);

	// 'Vehicle' Access functions
	static size_t getVehiclesOnBase();

	template<typename T>
	static size_t getVehicleTypeOnBase()
	{
		return vehicle_counts[typeid(T)];
	}

	template<typename T>
	static void setVehicleTypeOnBase(const size_t& amount)
	{
		vehicles_on_base -= getVehicleTypeOnBase<T>();
		vehicle_counts[typeid(T)] = amount;
		vehicles_on_base += amount;
	}

	template<typename T>
	static void addVehicleTypeOnBase(const size_t& amount)
	{
		vehicle_counts[typeid(T)] += amount;
		vehicles_on_base += amount;
	}

	template<typename T>
	static void subVehicleTypeOnBase(const size_t& amount)
	{
		if (getVehicleTypeOnBase<T>() >= amount)
		{
			vehicle_counts[typeid(T)] -= amount;
			vehicles_on_base -= amount;
		}
	}

	// 'Petrol' Access functions
	static double getPetrolOnBase();
	static void setPetrolOnBase(const double& amount);
	static void addPetrolOnBase(const double& amount);
	static void subPetrolOnBase(const double& amount);

	// 'Goods' Access functions
	static double getGoodsOnBase();
	static void setGoodsOnBase(const double& amount);
	static void addGoodsOnBase(const double& amount);
	static void subGoodsOnBase(const double& amount);

private:
	//Private fields with recommended values
	static size_t people_on_base; // 300

	static size_t vehicles_on_base; // 20 - 7 Busses : 13 Trucks
	static std::unordered_map<std::type_index, std::size_t> vehicle_counts;

	static double petrol_on_base; // 3000

	static double goods_on_base; // 4500
};

