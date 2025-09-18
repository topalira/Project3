#pragma once // файл дизайна
class point
{
	//реализация класса
	int x;
	int y;
public: //интерфейс класса, прототип методов
	point();
	point(int a, int b);
	void Init(int a, int b);
	void Init(); //ввод с клавиатуры
	void Print();
};

