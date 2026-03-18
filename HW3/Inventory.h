#pragma once
#include <iostream>
#include "Item.h"

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10)
		:capacity_(capacity), size_(0)
	{
		if (capacity_ <= 0)
		{
			capacity_ = 1;
		}
		pItems_ = new T[capacity_];
	}

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	void AddItem(const T& Item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = Item;
			size_++;
		}
		else
		{
			std::cout << "Inventory is full" << std::endl;
		}
	
	}

	void RemoveItem()
	{
		if (size_ > 0)
		{
			size_--;
		}
		else
		{
			std::cout << "Inventory is empty" << std::endl;
		}
	}

	void showcapacity()
	{
		std::cout << capacity_ << std::endl;
	}

	void showsize()
	{
		std::cout << size_ << std::endl;
	}

	//void PrintAllItems() const
	//{
	//	if (size_ > 0)
	//	{
	//		for (int i = 0; i < size_; ++i)
	//		{
	//			std::cout << "[" << i << "]";
	//			pItems_[i].PrintINfo();
	//		}
	//	}
	//	else
	//	{
	//		std::cout << "Inventory is empty" << std::endl;
	//	}
//	}
};