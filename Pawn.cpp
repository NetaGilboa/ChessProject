#include "Pawn.h"
#include <cmath>


Pawn::Pawn(Colors color, Point position, std::string type) : Piece(color, position, type) 
{
	this->hasMoved = false;
}
bool Pawn::isMoved() const
{
	return hasMoved;
}

OPCODES Pawn::canMove(Point& dest, Board &board) const
{
	if (!dest.isOnBoard())
		return OPCODES::MOVE_INDEX_INVALID;

	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	int dy = dest.getRow() - position.getRow();
	int dx = dest.getCol() - position.getCol();
	int direction = (color == Colors::WHITE) ? 1 : -1;

	if (board[goalY][goalX] != nullptr)
	{
		if (abs(dx) != 1 || dy != direction)
			return OPCODES::INVALID_PIECE_MOVMENT;
	}
	else
	{
		if (isMoved() && dy != direction)
		{
			return OPCODES::INVALID_PIECE_MOVMENT;
		}
		else if (dy != direction && dy != 2 * direction)
		{
			return OPCODES::INVALID_PIECE_MOVMENT;
		}


		for (int i = y + direction; i != goalY + direction; i+=direction)
		{
			if (board[i][x] != nullptr)
			{
				return OPCODES::INVALID_PIECE_MOVMENT;
			}
		}
	}

	if (board[goalY][goalX] != nullptr && board[goalY][goalX]->getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;

	return OPCODES::VALID_MOVE;
}


