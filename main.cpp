#include <iostream>
#include <string>

#include "Input.hpp"
#include "PlayerInformation.hpp"

#include "Game.hpp"

int main()
{
	system("clear");
	
	PlayerInformation player_info(InputM::getStringInput("What is your name?\n"));
	player_info.welcomePlayer();
	Game game(&player_info);
	game.mainLoop();
	return 0;
}