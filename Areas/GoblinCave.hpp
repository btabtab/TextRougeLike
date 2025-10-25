#pragma once

#include "Area.hpp"

class GoblinCave : public Area
{
public:
	GoblinCave()
	{
		quest_lines.push_back(QuestLine("Pass Through The Cave"));
		quest_lines.back().addQuestPart(QuestPart("Talk to the goblin"));
		quest_lines.back().addQuestPart(QuestPart("Present your (previously lost) passport"));
		quest_lines.back().addQuestPart(QuestPart("Finally leave the cave"));
	}
};