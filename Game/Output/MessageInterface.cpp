#include "MessageInterface.h"

std::ostream& operator<<(std::ostream& out, const MessageInterface& message) {
	out << message.toString();
	return out;
}