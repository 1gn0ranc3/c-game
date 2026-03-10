#pragma once
#include <string>
class MessageInterface {
public:
	virtual std::string toString() const = 0;
	virtual ~MessageInterface() = default;
};

std::ostream& operator<<(std::ostream& out, const MessageInterface& message);