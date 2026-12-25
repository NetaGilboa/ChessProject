#include "Rook.h"

Rook::Rook(int color, Point position, std::string type)
{
	this->color = color;
	this->position = position;
	this->type = type;
}

virtual bool Rook::canMove(Point dest) override
{
	if (this->x == getCol(dest) or this->y == getRow(dest) and isOnBoard(dst) == true)
	{
		return true;
	}
	else
	{
		return false;	
	}
}