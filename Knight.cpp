#include "Knight.h"
#include <cmath>

Knight::Knight(int color, Point position, std::string type) : Piece(color, position, type) {}

Knight::canMove(Point& dest, Board& board)
{
	return canMoveOnEmptyBoard(dest) && noPieceInWay(dest, board);
}

Knight::canMoveOnEmptyBoard(Point& dest)
{
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	return dest.isOnBoard() && (abs(goalX - x) == 2 && abs(goalY - y) == 1 || abs(goalY - y) == 2 && abs(goalX - x) == 1);
}

Knight::noPieceInWay(Point& dest, Board& board)
{
	return board[dest.getRow()][dest.getCol()].getColor() != color;
}
