#include "point.h" // файл реализации
#include <iostream>
using namespace std;

point::point()
{
	x = 0;
	y = 0;
	cout << "constructor by default\n";
}

point::point(int a, int b)
{
	x = a;
	y = b;
	cout << "constructor by 2 params\n";
}

void point::Init(int a, int b)
{
	x = a;
	y = b;
}

void point::Init()
{
	cout << "enter x: ";
	cin >> x;
	cout << "enter y: ";
	cin >> y;
}

void point::Print()
{
	cout << "x: " << x << "\ty: " << y << endl;
}
