# include <iostream>
# pragma once
using namespace std;

class item{
  private:
	int id;
	int quantity;
	string name;
public:
	item();
	item(int id, string name, int quantity);
	string getname() const;
	int getid()const;
	int getquantity()const;
	int addquantity(int amount);
};