#pragma once
#include "LogsInterface.h"

class NullLog :public LogInterface {
protected:
	void logMessageProcedure(MessageInterface* message) override {}
};