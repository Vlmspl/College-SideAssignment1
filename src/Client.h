#pragma once
#include <iostream>
#include <string>

class Client {
public:
	static void run()
	{
		while (true)
		{
			printf("\n>: ");
			std::string command;
			std::cin >> command;

			if (command == "quit")
			{
				break;
			} else
			{
				printf("Invalid command, type help for a list of commands");
			}
		}
	}
};
