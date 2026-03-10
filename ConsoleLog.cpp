#include "ConsoleLog.h"
#include "Game/Output/MessageInterface.h"
#include <iostream>
void ConsoleLog::logMessageProcedure(MessageInterface* message) {
	std::cout << message->toString();
}