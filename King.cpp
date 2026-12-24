#include "King.h"
#include <cmath>

King::King(int color, Point position, std::string type) : Piece(color, position, type) {}


bool King::canMove(Point dest)
{
	return dest.isOnBoard() && abs(dest.getCol() - position.getCol()) <= 1 && abs(dest.getRow() - position.getRow()) <= 1
}