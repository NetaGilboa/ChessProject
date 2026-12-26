#include "Rook.h"

Rook::Rook(int color, Point position, std::string type)
{
	this->color = color;
	this->position = position;
	this->type = type;
}

bool Rook::canMove(Point &dest, Board* board) override
{
	return canMoveOnEmptyBoard(dest) && noPieceInWay(dest, board) && //doesnt cause an own check
}

bool Rook::canMoveOnEmptyBoard(Point &dest)
{
	return dest.isOnBoard() && position.getCol() == dest.getCol() || position.getRow() == dest.getRow()
}

bool Rook::noPieceInWay(Point& dest, Board* board)
{
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	if (x == goalX)
	{
		for (int i = y; y < goalY; y++)
		{
			if (board[y][x] != '#')
			{
				return false;
			}
		}
	}
	else
	{
		for (int i = x; x < goalX; x++)
		{
			if (board[y][x] != '#')
			{
				return false;
			}
		}
	}
	return true;
}