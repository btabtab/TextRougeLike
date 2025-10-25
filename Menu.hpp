#pragma once
#include <iostream>
#include <string>
#include <vector>

#include "Input.hpp"

class Menu
{
private:
	std::string menu_message;
	std::vector<std::string> options_list;
	int chosen_option = -1;
public:
	Menu(std::string menu_message, std::vector<std::string> options):
	options_list(options)
	{
	}
	void showMenu()
	{
		std::cout << menu_message << "\n";
		int index = 0;
		for(auto option : options_list)
		{
			std::cout << "\t" << index << ": " << option << "\n";
			index++;
		}
	}
	void choose()
	{
		chosen_option = InputM::getIntInput("Choose an option: ");
	}
	int getChosenOption()
	{
		return chosen_option;
	}
	std::string getChoiceAsText()
	{
		return options_list.at(chosen_option);
	}
};