# pragma once
#include <iostream>
#include "item.h"
#include <vector>
#include <string>
using namespace std;

class inventory {
  private:
	  vector<item> items;
public:
	inventory();
	inventory(vector<item> items);
	int additem(const item& newItem);
	item* finditem(int id);
	void displayitems();
	int removeitem(int id);
 };
