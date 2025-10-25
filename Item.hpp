#pragma once
#include <iostream>
#include <string>
#include <vector>

#include "Input.hpp"
#include "Menu.hpp"

enum class WhatIsTheUsedItem
{
	NOTHING,
    FIRST_SWORD,
    FIRST_WAND,
    EXIT
};

class Item
{
private:
    std::string name;
    std::string description;
    WhatIsTheUsedItem type;
public:
    Item(WhatIsTheUsedItem item, std::string name, std::string description = "Nothing remarkable."):
    name(name),
    description(description),
    type(item)
    {
    }
    std::string getName()
    {
        return name;
    }
    std::string getDescription()
    {
        return description;
    }
    WhatIsTheUsedItem getItemType()
    {
        return type;
    }
};