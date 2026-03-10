#pragma once
#include "Command.h"

enum class LogChoice {
	Console=1,
	File=2,
	ConsoleAndFile=3,
	Nowhere=4,
	DontChange=5
};

class LogSelection :public Command {
private:
	LogChoice choice;
	static const std::string filename;
public:
	std::string getCommand() override;
	LogSelection(LogChoice choice);
	bool execute(Game* game) override;
};
