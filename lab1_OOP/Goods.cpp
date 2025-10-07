#include "Goods.h"
#include <cstdlib>

void Goods::setFirst(double f) 
{
	if (f > 0) first = f;
	else 
	{
		cout << "Error: cost must be positive! \n";
		first = 0;
	}
}

void Goods::setSecond(int s) 
{
	if (s > 0) second = s;
	else
	{
		cout << "Error: quantity must be positive! \n";
		second = 0;
	}
}

bool Goods::Init(double f, int s)
{
	if(f<=0 || s<=0)
	{
		cout << "Initialization error: values must be positive!\n";
		return false;
	}
	first = f;
	second = s;
	return true;
}

double Goods::cost() const
{
	return first * second;
}

void Goods::Read()
{
	double f;
	int s;
	cout << "Enter price of unit: ";
	cin >> f;
	cout << "Enter quantity of unit: ";
	cin >> s;

	while (!Init(f, s)) 
	{
		cout << "Try again:\n";
		cout << "Enter price of unit: ";
		cin >> f;
		cout << "Enter quantity of unit: ";
		cin >> s;
	}
}
void Goods::Display() const
{
	cout << "Price of unit: " << first
		<< "\nQuantity of unit: " << second
		<< "\nOverall price: " << cost() << "\n";
}

Goods makeGoods(double f, int s) 
{
	Goods g;
	if (!g.Init(f, s)) {
		cout << "Error of creating object Goods!\n";
		exit(1);
	}
	return g;
}