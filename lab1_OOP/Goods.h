#pragma once
#include <iostream>
using namespace std;

class Goods
{
	private:
		double first;
		int second;
	public:
		double getFirst() const { return first; }
		int getSecond() const { return second; }
		void setFirst(double f);
		void setSecond(int s);

		bool Init(double f, int s);
		void Read();
		void Display() const;
		double cost() const;
};

Goods makeGoods(double f, int s);