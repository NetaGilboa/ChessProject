#include "Queen.h"

Queen::Queen(Colors color, Point position, char type) : Piece(color, position, type) {}


/* the function is checking if the move is legal for this piece
Get: the point he want to go and the board
Return: opcode that tell if its legal*/
OPCODES Queen::canMove(Point &dest, Board &board) const
{
    Rook rook(color, position, 'r');
    Bishop bishop(color, position, 'b');

    if (bishop.canMove(dest, board) == OPCODES::VALID_MOVE ||
        rook.canMove(dest, board) == OPCODES::VALID_MOVE)
    {
        return OPCODES::VALID_MOVE;
    }

    return OPCODES::INVALID_PIECE_MOVMENT;
}
