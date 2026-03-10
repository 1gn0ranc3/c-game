#pragma once
#include "MessageInterface.h"
class Command;
class KeyDownSuccess : public MessageInterface {
private:
	char key;
	Command* command;
public:
	KeyDownSuccess(char key, Command* command);
	std::string toString() const override;
};