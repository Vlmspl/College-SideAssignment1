#pragma once
#include <string>
#include <functional>
#include "Commands.h"

class CommandRegistry
{
public:
	static void registerCommand(const std::string& command, std::function<CommandCallback()>& func);

	static CommandCallback matchAndRun(const std::string& command);

	static std::vector<std::string> getCommands();

private:
	static std::unordered_map<std::string, std::function<CommandCallback()>> commands;
};
