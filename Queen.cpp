#include "Queen.h"

Queen::Queen(Colors color, Point position, char type) : Piece(color, position, type) {}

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
