//
// Created by andru on 07.11.2023.
//

#ifndef YOURPROJECTNAME_GAMEERROR_H
#define YOURPROJECTNAME_GAMEERROR_H
#include <string>
class GameError{
private:
    std::string message;
public:
    GameError(const std::string& message)
        :message(message)
    {}
    std::string getMessage() const{
        return message;
    }
};
#endif //YOURPROJECTNAME_GAMEERROR_H
