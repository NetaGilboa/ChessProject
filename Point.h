#include <iostream>


class Point
{
	int x;
	int y;

public:
	Point(int x, int y);
	Point(Point z);
	int getCol() const;
	int getRow() const;
	bool isOnBoard() const;
};