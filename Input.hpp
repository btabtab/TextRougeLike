#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

int to_integer(const std::string& str)
{
	try {
		return std::stoi(str);
	}
	catch (const std::exception& e) {
		throw std::invalid_argument("Invalid number input");
	}
}

class InputM
{
	public:
	static std::string getStringInput(std::string input_message = "blank")
	{
		if(input_message == "blank")
		{
			input_message = ">>";
		}
		std::string line;
		std::cout << input_message << "\n";
		std::getline(std::cin, line);
		return line;
	}
	
	static int getIntInput(std::string input_message = "Enter a number: ")
	{
		while (true) {
			try {
				std::string input = getStringInput(input_message);
				return std::stoi(input);
			}
			catch (const std::exception& e) {
				std::cout << "Invalid input. Please enter a valid number.\n";
			}
		}
	}
};