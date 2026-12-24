#include "item.h"
#include "inventory.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
	item potion(101,"Health Potion", 3);
	item sword(102,"Iron Sword", 1);
	item shield(103,"golden Shield", 1);

	potion.getid();
	cout << "ID:" << potion.getid() << "\n";
	sword.getid();
	cout << "ID:" << sword.getid() << "\n";
	shield.getid();
	cout << "ID:" << shield.getid() << "\n";

	potion.getname();
	cout << "Name:" << potion.getname() << "\n";
	sword.getname();
	cout << "Name:" << sword.getname() << "\n";
	shield.getname();
	cout << "Name:" << shield.getname() << "\n";

	potion.getquantity();
	cout << "Quantity:" << potion.getquantity() << "\n";
	sword.getquantity();
	cout << "Quantity:" << sword.getquantity() << "\n";
	shield.getquantity();
	cout << "Quantity:" << shield.getquantity() << "\n";

	inventory player1_inventory;
	player1_inventory.additem(potion);
	player1_inventory.additem(sword);
	player1_inventory.additem(shield);

	int amount;
	int choice;
	cout << "Enter the ID of the item you have found: ";
	cin >> choice;
	cout << "Enter the amount of item you have found: ";
	cin >> amount;

	switch (choice) {
		case 101:
			player1_inventory.finditem(choice)->addquantity(amount);
			cout << "your " << player1_inventory.finditem(choice)->getname() << " newquantity is " << player1_inventory.finditem(choice)->getquantity() << endl;
			break;
		case 102:
			player1_inventory.finditem(choice)->addquantity(amount);
			cout << "your " << player1_inventory.finditem(choice)->getname() << " newquantity is " << player1_inventory.finditem(choice)->getquantity() << endl;
			break;
		case 103:
			player1_inventory.finditem(choice)->addquantity(amount);
			cout << "your " << player1_inventory.finditem(choice)->getname() << " newquantity is " << player1_inventory.finditem(choice)->getquantity() << endl;
			break;
		default:
			cout << "Invalid item ID.\n";
			break;
	}

	int id;
	cout << " Enter the ID of the item you want to find: ";
	cin >> id;
	cout << player1_inventory.finditem(id) << endl;

	player1_inventory.removeitem(101);
	player1_inventory.removeitem(102);

	cout << " Enter the ID of the item you want to remove : ";
	cin >> id;
	cout << player1_inventory.removeitem(id) << endl;

	player1_inventory.displayitems();

	return 0;
}
