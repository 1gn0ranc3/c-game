all: ./out/lab6.exe

./out/lab6.exe: ./out/ConsoleLog.o ./out/FileLog.o ./out/LogInterface.o ./out/main.o ./out/Player.o ./out/Game.o ./out/Output.o ./out/Reaction.o ./out/KeyDownSuccess.o ./out/LoseMessage.o ./out/MessageInterface.o ./out/NewGameMessage.o ./out/WinMessage.o ./out/EndCommand.o ./out/LevelSelection.o ./out/LogSelection.o ./out/MenuSelection.o ./out/Move.o ./out/NullCommand.o ./out/ConsoleIM.o ./out/PlayerController.o ./out/Position.o ./out/Events.o ./out/Field.o ./out/Tile.o ./out/Builder.o 
	g++ ./out/ConsoleLog.o ./out/FileLog.o ./out/LogInterface.o ./out/main.o ./out/Player.o ./out/Game.o ./out/Output.o ./out/Reaction.o ./out/KeyDownSuccess.o ./out/LoseMessage.o ./out/MessageInterface.o ./out/NewGameMessage.o ./out/WinMessage.o ./out/EndCommand.o ./out/LevelSelection.o ./out/LogSelection.o ./out/MenuSelection.o ./out/Move.o ./out/NullCommand.o ./out/ConsoleIM.o ./out/PlayerController.o ./out/Position.o ./out/Events.o ./out/Field.o ./out/Tile.o ./out/Builder.o -o ./out/lab6.exe

./out/ConsoleLog.o: ./ConsoleLog.cpp ./ConsoleLog.h
	g++ -g -c -std=c++17 -Wall -Werror ./ConsoleLog.cpp -o ./out/ConsoleLog.o

./out/FileLog.o: ./FileLog.cpp ./FileLog.h
	g++ -g -c -std=c++17 -Wall -Werror ./FileLog.cpp -o ./out/FileLog.o

./out/LogInterface.o: ./LogInterface.cpp 
	g++ -g -c -std=c++17 -Wall -Werror ./LogInterface.cpp -o ./out/LogInterface.o

./out/main.o: ./main.cpp 
	g++ -g -c -std=c++17 -Wall -Werror ./main.cpp -o ./out/main.o

./out/Player.o: .\Entity/Player.cpp .\Entity/Player.h
	g++ -g -c -std=c++17 -Wall -Werror .\Entity/Player.cpp -o ./out/Player.o

./out/Game.o: .\Game/Game.cpp .\Game/Game.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game/Game.cpp -o ./out/Game.o

./out/Output.o: .\Game/Output.cpp .\Game/Output.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game/Output.cpp -o ./out/Output.o

./out/Reaction.o: .\Game/Reaction.cpp .\Game/Reaction.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game/Reaction.cpp -o ./out/Reaction.o

./out/KeyDownSuccess.o: .\Game\Output/KeyDownSuccess.cpp .\Game\Output/KeyDownSuccess.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game\Output/KeyDownSuccess.cpp -o ./out/KeyDownSuccess.o

./out/LoseMessage.o: .\Game\Output/LoseMessage.cpp .\Game\Output/LoseMessage.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game\Output/LoseMessage.cpp -o ./out/LoseMessage.o

./out/MessageInterface.o: .\Game\Output/MessageInterface.cpp .\Game\Output/MessageInterface.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game\Output/MessageInterface.cpp -o ./out/MessageInterface.o

./out/NewGameMessage.o: .\Game\Output/NewGameMessage.cpp .\Game\Output/NewGameMessage.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game\Output/NewGameMessage.cpp -o ./out/NewGameMessage.o

./out/WinMessage.o: .\Game\Output/WinMessage.cpp .\Game\Output/WinMessage.h
	g++ -g -c -std=c++17 -Wall -Werror .\Game\Output/WinMessage.cpp -o ./out/WinMessage.o

./out/EndCommand.o: .\Input\Commands/EndCommand.cpp .\Input\Commands/EndCommand.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/EndCommand.cpp -o ./out/EndCommand.o

./out/LevelSelection.o: .\Input\Commands/LevelSelection.cpp .\Input\Commands/LevelSelection.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/LevelSelection.cpp -o ./out/LevelSelection.o

./out/LogSelection.o: .\Input\Commands/LogSelection.cpp .\Input\Commands/LogSelection.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/LogSelection.cpp -o ./out/LogSelection.o

./out/MenuSelection.o: .\Input\Commands/MenuSelection.cpp .\Input\Commands/MenuSelection.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/MenuSelection.cpp -o ./out/MenuSelection.o

./out/Move.o: .\Input\Commands/Move.cpp .\Input\Commands/Move.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/Move.cpp -o ./out/Move.o

./out/NullCommand.o: .\Input\Commands/NullCommand.cpp .\Input\Commands/NullCommand.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Commands/NullCommand.cpp -o ./out/NullCommand.o

./out/ConsoleIM.o: .\Input\Manager/ConsoleIM.cpp .\Input\Manager/ConsoleIM.h
	g++ -g -c -std=c++17 -Wall -Werror .\Input\Manager/ConsoleIM.cpp -o ./out/ConsoleIM.o

./out/PlayerController.o: .\System\Control/PlayerController.cpp .\System\Control/PlayerController.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Control/PlayerController.cpp -o ./out/PlayerController.o

./out/Position.o: .\System\Control/Position.cpp .\System\Control/Position.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Control/Position.cpp -o ./out/Position.o

./out/Events.o: .\System\Field/Events.cpp .\System\Field/Events.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Field/Events.cpp -o ./out/Events.o

./out/Field.o: .\System\Field/Field.cpp .\System\Field/Field.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Field/Field.cpp -o ./out/Field.o

./out/Tile.o: .\System\Field/Tile.cpp .\System\Field/Tile.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Field/Tile.cpp -o ./out/Tile.o

./out/Builder.o: .\System\Generation/Builder.cpp .\System\Generation/Builder.h
	g++ -g -c -std=c++17 -Wall -Werror .\System\Generation/Builder.cpp -o ./out/Builder.o

.PHONY: all
