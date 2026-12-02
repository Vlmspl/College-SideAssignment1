#pragma once

enum CommandCallback
{
	SUCCESS,
	FAILURE,
	UNKNOWN,
	PROGRAM_EXIT
};

class Commands {
public:
	static void registerCommands();
};