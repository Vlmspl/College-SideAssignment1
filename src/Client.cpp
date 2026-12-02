#include "Client.h"
#include "Commands/CommandRegistry.h"

#include <cstdio>
#include <iostream>
#include <string>

void Client::run()
{
	while (true)
	{
		printf("\n>: ");
		std::string command;
		std::cin >> command;

		auto result = CommandRegistry::matchAndRun(command);
		if (result == UNKNOWN)
		{
			printf("Invalid input, type help for a list of commands (Keep in mind that the input is case-sensitive and arguments are only entered after specifying the command and pressing enter)\n");
		}
		else if (result == FAILURE)
		{
			printf("Command %s failed", command.c_str());
		}
		else if (result == PROGRAM_EXIT)
		{
			break;
		}
	}
}
