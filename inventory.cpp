#include "inventory.h"
#include <iostream>
#include <string>
#include<vector>
using namespace std;

inventory::inventory(vector<item> items) {
	this->items = items;
}
inventory::inventory() {
	items = {};
}
int inventory::additem(const item& newItem) {
	items.push_back(newItem);
	return items.size();
}
item* inventory::finditem(int id) {
	for (int i = 0; i < items.size(); i++) {
		if (items[i].getid() == id) {
			return &items[i];
		}
	}
	return nullptr;
}
void inventory::displayitems() {
	if (items.empty()) {
		cout << "Inventory is empty." << endl;
		return;
	}
	for (const auto& currentitem : items) {
		cout << "ID: " << currentitem.getid() << ", Name: " << currentitem.getname() << ", Quantity: " << currentitem.getquantity() << endl;
	}
}
int inventory::removeitem(int id) {
	if (items.empty()) {
		cout << "Inventory is empty. Cannot remove item." << endl;
		return -1;
	}
	for (int i = 0; i < items.size(); i++) {
		if (items[i].getid() == id) {
			items.erase(items.begin() + i);
			break;
		}
	}
	return items.size(); // Item not found
}