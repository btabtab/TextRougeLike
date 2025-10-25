#pragma once
#include <iostream>
#include <string>
#include "Menu.hpp"
#include "StatBlock.hpp"
#include "Inventory.hpp"
#include "PlayerInformation.hpp"

class QuestPart
{
private:
	std::string name;
	bool complete;
public:
	QuestPart(std::string text):
	name(text),
	complete(false)
	{
	}

	~QuestPart()
	{
	}
	
	void print()
	{
		std::cout << "<" + name + "> [" + (complete ? "/" : " ") + "]\n";
	}
	void setCompleted()
	{
		complete = true;
	}
	bool isComplete()
	{
		return complete;
	}
};