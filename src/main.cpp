#include "Client.h"
#include "Commands/Commands.h"

int main()
{
	Commands::registerCommands();
	Client::run();
}
