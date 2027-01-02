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
int  Point::getCol() const
{
	return this->x;
}

int Point::getRow() const
{
	return this->y;
}

bool Point::isOnBoard() const
{
	return x >= 0 && x < 8 && y >= 0 && y < 8;
}
bool Point::operator==(const Point& other) const
{
	return x == other.x && y == other.y;
}