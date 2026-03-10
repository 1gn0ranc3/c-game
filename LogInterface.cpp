#include "LogsInterface.h"
#include "Game/Output/MessageInterface.h"

void LogInterface::addChild(LogInterface* child) {
	if (!this->child) {
		this->child = child;
	}
	else{
		this->child->addChild(child);
	}
}

void LogInterface::logMessage(MessageInterface* message) {
	logMessageProcedure(message);
	if (child != nullptr) {
		child->logMessage(message);
	}
	if(child == nullptr)
		delete message;
}

LogInterface::~LogInterface() {
	if (child != nullptr) {
		delete child;
	}
}

LogInterface::LogInterface(LogInterface* child)
	: child(child) {
}