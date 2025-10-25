#pragma once
#include <iostream>
#include <string>
#include <vector>

#include "Input.hpp"

class Room
{
    Room* north = nullptr;
    Room* east = nullptr;
    Room* south = nullptr;
    Room* west = nullptr;

    Room()
    {
    }

    void connectNorth(Room* other_north)
    {
        north = other_north;
        other_north->setSouthRoom(this);
    }

    void setNorthRoom(Room* new_value){north = new_value;}
    void setSouthRoom(Room* new_value){south = new_value;}
    void setWestRoom(Room* new_value){west = new_value;}
    void setEastRoom(Room* new_value){east = new_value;}
};