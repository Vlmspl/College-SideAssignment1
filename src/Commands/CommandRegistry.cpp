#include "CommandRegistry.h"

#include <algorithm>

void CommandRegistry::registerCommand(const std::string& command, std::function<CommandCallback()>& func)
{
	commands.insert({command, func});
}


CommandCallback CommandRegistry::matchAndRun(const std::string& command)
{
	auto func = commands.find(command);

	if (func != commands.end())
	{
		return func->second();
	}

	return UNKNOWN;
}

std::vector<std::string> CommandRegistry::getCommands()
{
	std::vector<std::string> result;
	result.reserve(commands.size());

	for (const auto& [name, func] : commands)
	{
		result.push_back(name);
	}

	std::sort(result.begin(), result.end());

	return result;
}

std::unordered_map<std::string, std::function<CommandCallback()>> CommandRegistry::commands;