#include "Point.h"

Point::Point(int x, int y)
{
	this->x = x;
	this->y = y;
}
int  Point::getCol() const  // return the col of piece
{
	return this->x;
} 

int Point::getRow() const // return the row of the piece
{
	return this->y;
}

bool Point::isOnBoard() const // checking if the piece is on board
{
	return x >= 0 && x < 8 && y >= 0 && y < 8;
}
bool Point::operator==(const Point& other) const // checking if the tow points are equal
{
	return x == other.x && y == other.y;
}