#include "King.h"
#include <cmath>

King::King(int color, Point position, std::string type) : Piece(color, position, type) {}


bool King::canMove(Point dest)
{
	return canMoveOnEmptyBoard(Point& dest) and noPieceInWay(Point & dest, Piece & board)
}

virtual bool canMoveOnEmptyBoard(Point& dest) override const
{
	dest.isOnBoard() && abs(dest.getCol() - position.getCol()) <= 1 && abs(dest.getRow() - position.getRow()) == 1
}

virtual bool King::noPieceInWay(Point& dest, Piece& board) override const
{
	int goalX = dest.getCol();
	int goalY = dest.getRow();
	return board[goalY][goalX].getColor() != color;
}