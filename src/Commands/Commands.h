#pragma once

enum CommandCallback
{
	SUCCESS,
	FAILURE,
	UNKNOWN,
	PROGRAM_EXIT
};

enum Mode
{
	SET,
	ADD,
	SUBTRACT,
};

class Commands {
public:
	static void registerCommands();
};