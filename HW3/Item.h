#pragma once
#include <iostream>
#include <string>

class Item
{
private:
	std::string Name;
	int Price;

public:
	Item(std::string Name = "None", int Price = 0)
		: Name(Name), Price(Price)
	{
	}

	void PrintInfo() const
	{
		std::cout << "Name : " << Name << std::endl;
		std::cout << "Price : " << Price << std::endl;
	}
};

