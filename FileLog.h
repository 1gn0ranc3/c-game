#pragma once
#include "LogsInterface.h"
#include <string>
#include <fstream>
class FileLog : public LogInterface {
private:
	std::ofstream out;
public:
	FileLog(const std::string filename);
	~FileLog();
protected:
	void logMessageProcedure(MessageInterface* message) override;
};