#include "King.h"
#include <cmath>

King::King(Colors color, Point position, char type) : Piece(color, position, type) {}


OPCODES King::canMove(Point &dest, Board &board) const
{
	int goalX = dest.getCol();
	int goalY = dest.getRow();

	if (!dest.isOnBoard())
		return OPCODES::MOVE_INDEX_INVALID;
	if (abs(dest.getCol() - position.getCol()) != 1 || abs(dest.getRow() - position.getRow()) != 1)
		return OPCODES::INVALID_PIECE_MOVMENT;
	if (board[goalY][goalX] != nullptr && board[goalY][goalX]->getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;
}