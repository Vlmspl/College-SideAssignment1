#pragma once
#include "Vehicle.h"

/*
 * Truck: Inherits from Vehicle, meant for moving goods
 */
class Truck : public Vehicle {
public:
	Truck(double load = 0, double max_load = 400, double petrol = 0, double max_petrol = 200);

	// 'Goods' Access functions
	double getCurrentLoad() const;
	double getMaxLoad() const;

	// virtual functions override
	void arrive() override;
	bool leave() override;

private:
	//Private fields with recommended values
	double load; // 0
	double max_load; // 400
};