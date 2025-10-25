#pragma once
#include <iostream>
#include <string>
#include <vector>

#include "Input.hpp"

enum class STAT
{
	CURRENT_HEALTH,
	CURRENT_STAMINA,
	HEALTH,
	STAMINA,
	ATTACK,
	DEFENSE,
	MAGIC,
	AGE,
	LUCK,
	SIN,
	SANITY
};

class StatBlock
{
private:
	int level;
	int experience;
	int experience_until_next_level;
	int stats[10];

public:
	StatBlock()
	{
		level = 1;
		experience = 0;
		experience_until_next_level = 20;
		for(int i = 0; i != (int)STAT::SANITY + 1; i++)
		{
			stats[i] = 4 + rand() % 4;
		}
		setStat(STAT::CURRENT_HEALTH, getStat(STAT::HEALTH));
		setStat(STAT::CURRENT_STAMINA, getStat(STAT::STAMINA));
		setStat(STAT::SANITY, 10);
		setStat(STAT::AGE, 23 + (rand() % 7));
	}
	int getStat(STAT stat_to_get)
	{
		return stats[(int)stat_to_get];
	}
	void setStat(STAT stat_to_set, int new_value)
	{
		stats[(int)stat_to_set] = new_value;
	}
	void increaseStat(STAT stat_to_change, int amount)
	{
		stats[(int)stat_to_change] += amount;
	}
	void decreaseStat(STAT stat_to_change, int amount)
	{
		stats[(int)stat_to_change] -= amount;
	}

	void show(std::string stats_screen_message)
	{
		system("clear");
		std::cout << "<- [" << stats_screen_message << "]\n\n";

		std::cout << "HEALTH" << "\t" << getStat(STAT::CURRENT_HEALTH) << "/" << getStat(STAT::HEALTH) << "\n";
		std::cout << "STAMINA" << "\t" << getStat(STAT::CURRENT_STAMINA) << "/" << getStat(STAT::STAMINA) << "\n";
		std::cout << "ATTACK" << "\t" << getStat(STAT::ATTACK) << "\n";
		std::cout << "DEFENSE" << "\t" << getStat(STAT::DEFENSE) << "\n";
		std::cout << "MAGIC" << "\t" << getStat(STAT::MAGIC) << "\n";
		std::cout << "AGE" << "\t" << getStat(STAT::AGE) << "\n";
		std::cout << "LUCK" << "\t" << getStat(STAT::LUCK) << "\n";
		std::cout << "SIN" << "\t" << getStat(STAT::SIN) << "\n";
		std::cout << "SANITY" << "\t" << getStat(STAT::SANITY) << "/10\n";

		std::cout << "Level: " << level;
		std::cout << "[";
		float experience_f = experience;
		float experience_target_f = experience_until_next_level;
		for(int i = 0; i != (experience_f / 10); i++)
		{
			std::cout << "x";
		}
		for(int i = experience_f / 10; i < (experience_target_f / 10); i++)
		{
			std::cout << " ";
		}
		experience_f = experience_target_f / 2;
		std::cout << "]" << (experience_f / experience_target_f)*100 << "%\n";
		InputM::getStringInput("\nPress enter to exit stats menu...\n");
		system("clear");
	}
};