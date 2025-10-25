#pragma once
#include <iostream>
#include <string>
#include "Menu.hpp"
#include "StatBlock.hpp"
#include "Item.hpp"
#include "Inventory.hpp"
class PlayerInformation
{
	std::string name;
	float difficulty;
	Inventory inventory;
	StatBlock stat_block;

public:

	PlayerInformation(std::string name):
	name(name)
	{
		difficulty = 0.1f;
	}

	void welcomePlayer()
	{
		std::cout << "Welcome to the \"TRL\", " << name << "!\n";
		Menu main_menu_choices(
				"What would you like to do today?\n",
				{
					"Play game",
					"Exit"
				}
								);
		main_menu_choices.showMenu();
		
		main_menu_choices.choose();

		if(main_menu_choices.getChosenOption() == 0)
		{
			system("clear");
			std::cout << "We shall go down this path then...\n";
			stat_block.show(name + "'s Stats");
			system("cat title_screen");
			InputM::getStringInput();
			system("clear");
			system("cat resources/OpeningScene");
			Menu wand_or_sword("So what will it be?", {"Sword", "Wand", "Neither"});
			wand_or_sword.showMenu();
			wand_or_sword.choose();
			system("clear");
			if(wand_or_sword.getChosenOption() != 2)
			{
				system("cat resources/store_in_bag");
				
				inventory.addItem(Item((wand_or_sword.getChoiceAsText() == "Wand") ? (WhatIsTheUsedItem::FIRST_WAND) : (WhatIsTheUsedItem::FIRST_SWORD),
										wand_or_sword.getChoiceAsText(),
										"Your beginning " + wand_or_sword.getChoiceAsText()
										)
									);
			}
			return;
		}
		if(main_menu_choices.getChosenOption() == 1)
		{
			return;
		}
	}
	Inventory getBag()
	{
		return inventory;
	}
	std::string getName()
	{
		return name;
	}
	StatBlock getStats()
	{
		return stat_block;
	}
};