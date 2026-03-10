#pragma once
#include "MessageInterface.h"
#include "../../System/Control/Position.h"
class LoseMessage : public MessageInterface {
private:
	Position position;
public:
	LoseMessage(Position position);
	std::string toString() const override;
};