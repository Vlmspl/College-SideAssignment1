#pragma once
#include "Vehicle.h"

/*
 * Bus: Inherits from Vehicle, meant for moving numerous people
 */
class Bus : public Vehicle {
public:
	Bus(int people = 0, int max_people = 25, double petrol = 0, double max_petrol = 115);

	// 'People' Access functions
	int getPeopleCount() const;
	int getMaxPeople() const;

	// virtual functions override
	void arrive() override;
	bool leave() override;

private:
	//Private fields with recommended values
	int people; // 0
	int max_people; // 25
};