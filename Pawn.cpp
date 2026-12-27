#include "Pawn.h"



Pawn::Pawn(int color, Point position, std::string type, bool hasMoved)
{
	this->color = color;
	this->position = position;
	this->type = type;
	this->hasMoved = hasMoved;
}
bool Pawn::isMoved() const
{
	return hasMoved;
}

virtual bool Pawn::canMove(Point& dest) override const
{
	return canMoveOnEmptyBoard(Point& dest) and noPieceInWay(Point & dest);
}

virtual bool Pawn::canMoveOnEmptyBoard(Point& dest) override const
{
	if (isMoved() == false)
	{
		return dest.getRow() - position.getRow() > 0 and dest.getRow() - position.getRow() < 3
	}
	else
	{
		return dest.getRow() - position.getRow() == 1
	}
}


virtual bool Pawn::noPieceInWay(Point& dest, Piece& board) override const
{
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	for (int i = y; y =< goalY; y++)
	{
		if (board[y][x] != '#')
		{
			return false;
		}
	}
	
	return true;
}


