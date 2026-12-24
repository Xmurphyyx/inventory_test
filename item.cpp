#include "item.h"
#include <iostream>	
#include <string>

item::item(int id, string name, int quantity):
	id(id), name(name), quantity(quantity){}

item::item() : id(0), name(""), quantity(0){}

int item::getid() const
{
	return id;
}
int item::getquantity() const
{
	return quantity;
}
string item::getname() const
{
	return name;
}
int item::addquantity(int amount) {
	quantity += amount;
	return quantity;
}
