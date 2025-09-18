#include <iostream>
#include "point.h"
using namespace std;

int main()
{
	point obj;
	obj.Print();

	point obj1(10, 20);
	obj1.Print();

	obj1.Init();
	obj1.Print();
}