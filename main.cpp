#include "Entity/Player.h"
#include "System/Control/PlayerController.h"
#include "System/Field/Field.h"
#include "Game/Game.h"
#include "Input/Manager/ConsoleIM.h"
#include "Input/Manager/InputManager.h"
#include "Input/Commands/Command.h"
#include "System/Generation/Builder.h"
#include "Game/Output.h"
#include <string>


int main() {
    InputManager* input=new ConsoleInputManager();
    OutputInterface* output=new Output();
    
    Game game(input,output);
    game.game();
    
    return 0;
}