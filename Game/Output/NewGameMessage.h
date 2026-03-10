#pragma once
#include "MessageInterface.h"
#include "../../System/Control/Position.h"
class NewGameMessage : public MessageInterface {
private:
	int height;
	int width;
	Position start;
public:
	NewGameMessage(int height, int width, Position start);
	std::string toString() const override;
};