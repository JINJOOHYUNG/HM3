#include "Inventory.h"
#include "Item.h"
#include <iostream>

int main()
{
	int x;
	std::cout << "Input Inventory : ";
	std::cin >> x;

	Inventory<Item> inv(x);

	while (1)
	{
		int MenuInput = 0;
		std::cout << "\nSlect Number\n" << "1. Add Item\n" << "2. Remove Item\n" << "3. Show Capacity\n" << "4. Show Size\n" << "5. Quit\n\n";
		std::cin >> MenuInput;

		switch (MenuInput)
		{

		case 1:
			inv.AddItem(Item("Item", 500));
			break;

		case 2:
			inv.RemoveItem();
			break;

		case 3:
			inv.showcapacity();
			break;

		case 4:
			inv.showsize();
			break;

	//	case 5:
	//		inv.PrintAllItems();
	//		break;

		case 5:
			return 0;
		}
	}

	return 0;
}