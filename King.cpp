#include "King.h"
#include <cmath>

King::King(int color, Point position, std::string type) : Piece(color, position, type) {}


bool King::canMove(Point dest)
{
	return dest.isOnBoard() && abs(dest.getCol() - position.getCol()) <= 1 && abs(dest.getRow() - position.getRow()) == 1
}

bool King::noPieceInWay(Point& dest, Piece& board)
{
	int color = getColor();
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();
	if (color == 0)
	{
		if (board[goalX][goalY] >= 97 and board[goalX][goalY] <= 122)
		{
			return false;
		}
	}
	else
	{
		if (board[goalX][goalY] >= 65 and board[goalX][goalY] <= 90)
		{
			return false;
		}

	}
}