#pragma once
#include <iostream>
#include <string>
#include "Menu.hpp"
#include "StatBlock.hpp"
#include "Inventory.hpp"
#include "PlayerInformation.hpp"

#include "AreaCollection.hpp"

class Game
{
	private:
	PlayerInformation* player;
	bool keep_game_going;
	public:
	Game(PlayerInformation* player_info):
	player(player_info)
	{
		keep_game_going = true;
	}

	void overWorldAsk()
	{
		Menu main_action_ask_menu(
			"What would you like to do...",
			{
				"Look around",
				"Bag",
				"Who is here?",
				"Magic",
				"Map",
				"Quests",
				"Stats",
				"Options"
			}
		);
		main_action_ask_menu.showMenu();
		main_action_ask_menu.choose();
		system("clear");
		switch (main_action_ask_menu.getChosenOption())
		{
		case 0:
			std::cout << "Looking around you see...\n";
			InputM::getStringInput("Done [enter]");
			break;
		case 1:
			player->getBag().menu();
			break;
		case 2:
			std::cout << "The people here are:\n";
			InputM::getStringInput("Done [enter]");
			break;
		case 3:
			std::cout << "You start thinking...\n";
			InputM::getStringInput("Done [enter]");
			break;
		case 4:
			std::cout << "You take your map out...\n";
			InputM::getStringInput("Done [enter]");
			break;
		case 5:
			std::cout << "You check your quest log\n";
			InputM::getStringInput("Done [enter]");
			break;
		case 6:
			player->getStats().show("Player's stats menu:");
			break;
		case 7:
			viewOptions();
			break;
		
		default:
			break;
		}
		system("clear");
	}
	void viewOptions()
	{
		Menu options_menu("Options:",
							{
								"Quit Game",
								"Cancel"
							}
							);
		options_menu.showMenu();
		options_menu.choose();
		if(options_menu.getChoiceAsText() == "Cancel")
		{
			return;
		}

		if(options_menu.getChoiceAsText() == "Quit Game")
		{
			keep_game_going = false;
			return;
		}
	}
	void mainLoop()
	{
		while(keep_game_going)
		{
			overWorldAsk();
		}
		system("clear");
		std::cout << "Goodbye " << player->getName() << "! I hope to see you again someday!\n";
		system("cat resources/heart");
	}
};