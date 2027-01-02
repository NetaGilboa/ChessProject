#include "Pawn.h"
#include <cmath>


//need to have can move check if the user is trying to eat a piece

Pawn::Pawn(int color, Point position, std::string type, bool hasMoved) : Piece(color, position, type) 
{
	this->hasMoved = false;
}
bool Pawn::isMoved() const
{
	return hasMoved;
}

OPCODES Pawn::canMove(Point& dest, Board &board) const
{
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	if (board[goalY][goalX] != nullptr)
	{
		if (abs(goalX - x) != 1 || goalY - y != 1)
			return OPCODES::INVALID_PIECE_MOVMENT;
	}
	else
	{
		int dy = dest.getRow() - position.getRow();
		if (isMoved() && dy != 1)
		{
			return OPCODES::INVALID_PIECE_MOVMENT;
		}
		else if (dy != 1 && dy != 2)
		{
			return OPCODES::INVALID_PIECE_MOVMENT;
		}


		for (int i = y; y = < goalY; y++)
		{
			if (board[y][x] != '#')
			{
				return OPCODES::INVALID_PIECE_MOVMENT;
			}
		}
	}

	if (board[goalY][goalX].getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;

	hasMoved = true;
	return OPCODES::VALID_MOVE;
}


