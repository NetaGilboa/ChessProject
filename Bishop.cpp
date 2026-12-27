#include "Bishop.h"
#include <cmath>

Bishop::Bishop(int color, Point position, std::string type) : Piece(color, position, type) {}

virtual bool canMove(Point& dest) override
{
	if (dest.isOnBoard() && abs(dest.getCol() - position.getCol()) == abs(dest.getRow() - position.getRow())
	{
		//check if no pieces are in the way of bishop

	}
}