#pragma once
#include "LogsInterface.h"
class ConsoleLog : public LogInterface {
protected:
	void logMessageProcedure(MessageInterface* message) override;
};