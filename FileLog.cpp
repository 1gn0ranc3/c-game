#include "FileLog.h"
#include "Game/Output/MessageInterface.h"

FileLog::FileLog(const std::string filename)
	: out(filename)
{}

void FileLog::logMessageProcedure(MessageInterface* message) {
	out << message->toString();
}

FileLog::~FileLog() {
	out.close();
}