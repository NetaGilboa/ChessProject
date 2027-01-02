#include "Knight.h"
#include "Board.h"
#include <cmath>

Knight::Knight(Colors color, Point position, char type) : Piece(color, position, type) {}


/* the function is checking if the move is legal for this piece
Get: the point he want to go and the board
Return: opcode that tell if its legal*/
OPCODES Knight::canMove(Point& dest, Board& board) const
{
	if (!dest.isOnBoard())
		return OPCODES::MOVE_INDEX_INVALID;

	int x = position.getCol();
	int y = position.getRow();
	int goalX = dest.getCol();
	int goalY = dest.getRow();
	
	if (board[goalY][goalX] != nullptr && board[goalY][goalX]->getColor() == color)
		return OPCODES::OWN_PIECE_IN_DST;

	if (dest.isOnBoard() && (abs(goalX - x) == 2 && abs(goalY - y) == 1 || abs(goalY - y) == 2 && abs(goalX - x) == 1))
		return OPCODES::VALID_MOVE;

	return OPCODES::INVALID_PIECE_MOVMENT;
}