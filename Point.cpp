#include "Point.h"

Point::Point(int x, int y)
{
	this->x = x;
	this->y = y;
}
Point::Point(Point z)
{
	this.x = z.x;
	this.y = z.y;	
}
int  Point::getCol()
{
	return this->x;
}

int Point::getRow()
{
	return this->y;
}

bool Point::isOnBoard()
{
	bool isTrue = 0 >= x and x <= 8 and y <= 8 and y >= 0;
	return isTrue;
}