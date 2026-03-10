#pragma once
class MessageInterface;
class LogInterface {
private:
	LogInterface* child;
public:
	LogInterface(LogInterface* child=nullptr);
	void addChild(LogInterface* message);
	void logMessage(MessageInterface* message);
	virtual ~LogInterface();
protected:
	void virtual logMessageProcedure(MessageInterface* message) = 0;
};