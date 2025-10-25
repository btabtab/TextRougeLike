#pragma once
#include <iostream>
#include <string>
#include "Menu.hpp"
#include "StatBlock.hpp"
#include "Inventory.hpp"
#include "PlayerInformation.hpp"

#include "QuestPart.hpp"

class QuestLine
{
	private:
	std::string name;
	std::vector<QuestPart> parts;
	public:
	QuestLine(std::string name):
	name(name)
	{
	}

	void addQuestPart(QuestPart part)
	{
		parts.push_back(part);
	}

	void printQuest()
	{
		for(auto part : parts)
		{
			part.print();
		}
	}
};