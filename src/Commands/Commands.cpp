#include "Commands.h"
#include "CommandRegistry.h"
#include "../Base.h"
#include "../Vehicles/Bus.h"
#include "../Vehicles/Truck.h"

#include <functional>
#include <iostream>
#include <string>
#include <unordered_map>

static std::unordered_map<std::string, std::string> description = {
	{"help", "The command is used to list available commands and their descriptions"},
	{"quit", "Quits the application"},
	{"initializeBase", "Initializes the Base's variables"},
	{"baseInfo", "Outputs a general information about the Base"}

};

static std::function quit = []()
{
	return PROGRAM_EXIT;
};

static std::function help = []()
{
	printf("Available list of commands: \n");
	for (auto& command : CommandRegistry::getCommands())
	{
		printf("\t%s: %s\n", command.c_str(), description.at(command).c_str());
	}
	return SUCCESS;
};

static bool Initialized = false;
static std::function initializeBase = []()
{
	if (Initialized)
	{
		printf("Already Initialized\n");
		return FAILURE;
	}
	printf("What setup mode to use (auto, manual)?\n>: ");
	std::string mode;
	std::cin >> mode;
	if (mode == "auto")
	{
		Base::addPeopleOnBase(300);
		Base::addVehicleTypeOnBase<Bus>(7);
		Base::addVehicleTypeOnBase<Truck>(13);
		Base::addPetrolOnBase(3000);
		Base::addGoodsOnBase(4500);
		Initialized = true;

		printf("Complete");
		return SUCCESS;
	} else if (mode == "manual")
	{
		Initialized = true;
		return FAILURE; // Temporary
	}
	return FAILURE;
};

static std::function baseInfo = []()
{
	printf("People on base: %llu\n", Base::getPeopleOnBase());
	printf("Vehicles on base: %llu\n", Base::getVehiclesOnBase());
	printf("Petrol on base: %5.fL\n", Base::getPetrolOnBase());
	printf("Goods on base: %5.fkg\n", Base::getGoodsOnBase());
	return SUCCESS;
};


void Commands::registerCommands()
{
	CommandRegistry::registerCommand("quit", quit);
	CommandRegistry::registerCommand("help", help);

	CommandRegistry::registerCommand("initializeBase", initializeBase);
	CommandRegistry::registerCommand("baseInfo", baseInfo);
}