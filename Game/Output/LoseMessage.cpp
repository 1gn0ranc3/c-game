#include "LoseMessage.h"
#include <sstream>

LoseMessage::LoseMessage(Position position)
	:position(position)
{};

std::string LoseMessage::toString() const {
	std::string result;
	std::ostringstream out(result);
	out << "[Lose]\n\tLast cells coordinates: \n\tline:" << position.getLine() << " column:" << position.getColumn() << "\n";
	return out.str();
}