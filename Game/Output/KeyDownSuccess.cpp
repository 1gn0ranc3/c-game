#include "KeyDownSuccess.h"
#include "../../Input/Commands/Command.h"
#include <sstream>

KeyDownSuccess::KeyDownSuccess(char key, Command* command)
	:key(key), command(command)
{};

std::string KeyDownSuccess::toString() const {
	std::string result;
	std::ostringstream out(result);
	if (command->getCommand() == "") {
		out<< "[KeyPressed]\n\tKey pressed: " << key << "\n";
	}
	else {
		out << "[KeyCommand]\n\tCommand type: " << command->getCommand() << "Key pressed: " << key << "\n";
	}
	return out.str();
}