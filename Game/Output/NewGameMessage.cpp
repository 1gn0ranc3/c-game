#include "NewGameMessage.h"
#include <sstream>
NewGameMessage::NewGameMessage(int height, int width, Position start)
	:height(height), width(width), start(start)
{};

std::string NewGameMessage::toString() const {
	std::string result;
	std::ostringstream out(result);
	out << "[GameStarted]\n"
	    << "\tHeight :" << height << "\n"
		<< "\tWidth: " << width << "\n"
		<< "\tStart position: " << start.getLine() << " " << start.getColumn() << "\n";
	return out.str();
}