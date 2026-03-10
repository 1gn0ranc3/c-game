#include "NullCommand.h"

bool NullCommand::execute(Game *game) {
    return true;
}

std::string NullCommand::getCommand() {
    return "";
}