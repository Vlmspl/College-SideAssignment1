#pragma once

/*
 * Vehicle: Meant to be inherited from that implements basic fuel behaviour for a vehicle
 */
class Vehicle {
public:
	Vehicle(double petrol_amount = 0, double tank_volume = 80);

	// 'Fuel' Access functions
	double getTankVolume() const;
	double getPetrolAmount() const;

	// virtual functions
	virtual void arrive();
	virtual bool leave();

protected:
	//Private fields with recommended values
	double petrol_amount = 0; // 0
	double tank_volume; // 80
};