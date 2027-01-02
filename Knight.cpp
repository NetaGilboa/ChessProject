#include "Knight.h"
#include <cmath>

Knight::Knight(Colors color, Point position, std::string type) : Piece(color, position, type) {}

OPCODES Knight::canMove(Point& dest, Board& board) const
{
	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();
	
	if (board[goalY][goalX].getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;

	if (dest.isOnBoard() && (abs(goalX - x) == 2 && abs(goalY - y) == 1 || abs(goalY - y) == 2 && abs(goalX - x) == 1))
		return OPCODES::VALID_MOVE;

	return OPCODES::INVALID_PIECE_MOVMENT;
}