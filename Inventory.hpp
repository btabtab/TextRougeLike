#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <list>

#include "Input.hpp"
#include "Menu.hpp"
#include "Item.hpp"

enum class ItemActions
{
	USE,
	DISCARD,
	IGNORE
};

class Inventory
{
	private:
	int capacity;
	std::list<Item> items;
	public:
	Inventory()
	{
		capacity = 20;
	}
	
	Item& getItemAt(int index)
	{
		auto it = items.begin();
		std::advance(it, index);
		return *it;
	}
	
	void removeItemAt(int index)
	{
		auto it = items.begin();
		std::advance(it, index);
		items.erase(it);
	}
	
	bool isThereRoomInBag()
	{
		return items.size() < capacity;
	}
	void addItem(Item new_item)
	{
		items.push_back(new_item);
		std::cout << "Placed the " << new_item.getName() << " in the bag...\n";
		std::cout << "Bag capacity is at: " << items.size() << "/" << capacity << "\n";
		if("B" == InputM::getStringInput("<- [enter] [Go to bag:\"B\"]"))
		{
			menu();
		}
		system("clear");
	}
	ItemActions giveItemOptions(int chosen_item)
	{
		system("clear");
		std::cout << "Chosen: " << getItemAt(chosen_item).getName() << "\n" << getItemAt(chosen_item).getDescription();
		Menu item_actions("ItemActions", {"Use", "Discard", "Ignore"});
		item_actions.showMenu();
		item_actions.choose();
		int chosen_item_action = item_actions.getChosenOption();

		//I know this is REALLY REALLY BAD but idk how else 2 do this :3
		switch (chosen_item_action)
		{
		case (int)ItemActions::USE:
			std::cout << "You have chosen to use the item.\n";
			return ItemActions::USE;
			break;
		case (int)ItemActions::DISCARD:
			std::cout << "You have chosen to discard the item.\n";
			return ItemActions::DISCARD;
			break;
		case (int)ItemActions::IGNORE:
			return ItemActions::IGNORE;
			break;
		
		default:
			std::cout << "chose: " << chosen_item << " / " << item_actions.getChoiceAsText() << "\n";
			std::cout << "Somthing went wrong in ItemActions giveItemOptions() > Inventory\n";
			return ItemActions::IGNORE;
			break;
		}
	}
	WhatIsTheUsedItem menu()
	{
		system("clear");
		items.push_back(Item(WhatIsTheUsedItem::EXIT, "exit", "the exit button..."));
		std::vector<std::string> item_names;
		for(auto item : items)
		{
			item_names.push_back(item.getName());
		}
		system("clear");
		Menu selection_menu("Choose an item", item_names);
		bool keep_going_through_bag = true;
		while(keep_going_through_bag)
		{
			selection_menu.showMenu();
			selection_menu.choose();
			if(selection_menu.getChoiceAsText() == "exit")
			{
				break;
			}
			ItemActions desired_action = giveItemOptions(selection_menu.getChosenOption());
			
			Menu confirm("Are you sure you want to do that:", {"Yes", "No"});
			switch (desired_action)
			{
			case ItemActions::USE:
				return getItemAt(selection_menu.getChosenOption()).getItemType();
				break;

			case ItemActions::DISCARD:
				confirm.showMenu();
				std::cout << "Be careful... This may softlock you, and you may be stuck.\n";
				confirm.choose();
				if(confirm.getChosenOption() == 0) // Yes option
				{
					std::cout << "Discarded " << getItemAt(selection_menu.getChosenOption()).getName() << ".\n";
					removeItemAt(selection_menu.getChosenOption());
					// ("disc" == "disc");
					keep_going_through_bag = false;
				}
				break;
				
				default:
				break;
			}
			// system("clear");
		}
		std::cout << "Leaving bag...\n";
		items.pop_back();
		system("clear");
		return WhatIsTheUsedItem::NOTHING;
	}
};