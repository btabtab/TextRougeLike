#pragma once
#include <iostream>
#include <string>
#include "Menu.hpp"
#include "StatBlock.hpp"
#include "Inventory.hpp"
#include "PlayerInformation.hpp"

#include "QuestPart.hpp"
#include "QuestLine.hpp"

class Area
{
protected:
	std::vector<QuestLine> quest_lines;
public:
	int total_quests;
	int current_quest;
	
	int getCurrentTest()
	{
		return current_quest;
	}
	int getTotalQuests()
	{
		return total_quests;
	}

	void printAreaQuests()
	{
		for(auto quest_line : quest_lines)
		{
			quest_line.printQuest();
		}
	}
};