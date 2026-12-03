#include "Commands.h"
#include "CommandRegistry.h"
#include "../Base.h"
#include "../Vehicles/Bus.h"
#include "../Vehicles/Truck.h"

#include <functional>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>

static std::unordered_map<std::string, std::string> description = {
	{"help", "The command is used to list available commands and their descriptions"},
	{"quit", "Quits the application"},
	{"initializeBase", "Initializes the Base's variables"},
	{"baseInfo", "Outputs a general information about the Base"},
	{"updateInfo", "Updates select information on the Base"}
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
std::function failsafe = []()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	printf("Invalid Input\n");
	return FAILURE;
};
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

		printf("Enter the amount of people: \n>: ");
		size_t people;
		if (!(std::cin >> people)) { return failsafe(); }

		printf("Enter the amount of Buses: \n>: ");
		size_t buses;
		if (!(std::cin >> buses)) { return failsafe(); }

		printf("Enter the amount of Trucks: \n>: ");
		size_t trucks;
		if (!(std::cin >> trucks)) { return failsafe(); }

		printf("Enter the amount of Petrol: \n>: ");
		double petrol;
		if (!(std::cin >> petrol)) { return failsafe(); }

		printf("Enter the amount of Goods: \n>: ");
		double goods;
		if (!(std::cin >> goods)) { return failsafe(); }

		Base::addPeopleOnBase(people);
		Base::addVehicleTypeOnBase<Bus>(buses);
		Base::addVehicleTypeOnBase<Truck>(trucks);
		Base::addPetrolOnBase(petrol);
		Base::addGoodsOnBase(goods);

		return SUCCESS;
	}
	return FAILURE;
};

// Used as Description, and a Lambda to update a variable, used for flexible development
using Handler = std::pair<std::string, std::function<CommandCallback(Mode mode)>>;
static std::vector<Handler> updateLambdas = {
	{
		"Update the amount of People on Base",
		[](const Mode mode)
		{
			printf("Enter the amount of People\n>: ");
			size_t people;
			if (!(std::cin >> people)) { return failsafe(); }
			switch (mode)
			{
				case SET: Base::setPeopleOnBase(people); break;
				case ADD: Base::addPeopleOnBase(people); break;
				case SUBTRACT: Base::subPeopleOnBase(people); break;
			}
			return SUCCESS;
		}
	}
};

static std::function updateInfo = []()
{
	printf("What do you wanna update?\n");
	int i = 0;
	for (auto& lambda : updateLambdas)
	{
		i++;
		printf("%i: %s\n", i, lambda.first.c_str());
	}
	printf(">: ");
	size_t index;
	if (!(std::cin >> index)) { return failsafe(); }
	index--;
	if (index >= updateLambdas.size()) { printf("Invalid Index\n"); return FAILURE; }


	printf("Pick an operator (1. Set, 2. Add, 3. Subtract) \n>: ");
	int m;
	if (!(std::cin >> m)) { return failsafe(); }
	m -= 1;

	if (!(0 <= m && m <= 3)) { printf("Invalid operator\n"); return FAILURE; }

	auto mode = static_cast<Mode>(m);

	return updateLambdas.at(index).second(mode);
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
	CommandRegistry::registerCommand("updateInfo", updateInfo);
	CommandRegistry::registerCommand("baseInfo", baseInfo);
}