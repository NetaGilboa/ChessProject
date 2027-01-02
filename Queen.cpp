#include "Queen.h"

Queen::Queen(Colors color, Point position, char type) : Piece(color, position, type) {}


/* the function is checking if the move is legal for this piece
Get: the point he want to go and the board
Return: opcode that tell if its legal*/
OPCODES Queen::canMove(Point &dest, Board &board) const
{
    Rook rook(color, position, 'r');
    Bishop bishop(color, position, 'b');

	OPCODES rookMove = rook.canMove(dest, board);
	OPCODES bishopMove = bishop.canMove(dest, board);

    if (bishopMove == OPCODES::VALID_MOVE || rookMove == OPCODES::VALID_MOVE)
        return OPCODES::VALID_MOVE;
	if (bishopMove == OPCODES::OWN_PIECE_IN_DST || rookMove == OPCODES::OWN_PIECE_IN_DST)
		return OPCODES::OWN_PIECE_IN_DST;
	if (bishopMove == OPCODES::MOVE_INDEX_INVALID || rookMove == OPCODES::MOVE_INDEX_INVALID)
		return OPCODES::MOVE_INDEX_INVALID;

    return OPCODES::INVALID_PIECE_MOVMENT;
}
