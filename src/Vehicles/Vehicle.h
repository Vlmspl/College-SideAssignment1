#pragma once

class Vehicle {
public:
	Vehicle(double petrol_amount, double tank_volume);

	double getTankVolume() const;
	double getPetrolAmount() const;
	virtual void arrive();
	virtual bool leave();

protected:
	double petrol_amount = 0;
	double tank_volume;
};