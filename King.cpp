#include "King.h"
#include "Board.h"
#include <cmath>

King::King(Colors color, Point position, char type) : Piece(color, position, type) {}

/* the function is checking if the move is legal for this piece
Get: the point he want to go and the board
Return: opcode that tell if its legal*/
OPCODES King::canMove(Point &dest, Board &board) const
{
	int goalX = dest.getCol();
	int goalY = dest.getRow();
	int dx = abs(goalX - position.getCol());
	int dy = abs(goalY - position.getRow());

	
	if (!dest.isOnBoard())
		return OPCODES::MOVE_INDEX_INVALID;
	if (dx > 1 || dy > 1 || (dx == 0 && dy == 0))
		return OPCODES::INVALID_PIECE_MOVMENT;
	if (board[goalY][goalX] != nullptr && board[goalY][goalX]->getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;
	return OPCODES::VALID_MOVE;
}