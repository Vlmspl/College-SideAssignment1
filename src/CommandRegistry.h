#pragma once
#include <string>
#include <functional>

class CommandRegistry
{
public:
	static void registerCommand(std::string& command, std::function<void()>& func)
	{
		commands.insert({command, func});
	}

	static void matchAndRun(std::string& command)
	{
		// TODO
	}
private:
	static std::unordered_map<std::string, std::function<void()>> commands;
};
