#include <iostream>
using namespace std;

class Car
{
	char *model;
	double price;
	int year;
public:
	Car(const char *mo_del, double pri_ce, int ye_ar)
	{
		model = new char[strlen(mo_del) + 1];
		strcpy_s(model, strlen(mo_del) + 1, mo_del);
		price = pri_ce;
		year = ye_ar;
	}
	void Print()
	{
		cout << "model: " << model << "\tprice: " << price << "\tyear: " << year << endl;
	}
	~ Car()
	{
		delete[]model;
	}
};

int main()
{
	Car a("audi", 40000, 2018);
	a.Print();
}