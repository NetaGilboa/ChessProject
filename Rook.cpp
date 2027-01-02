#include "Rook.h"
#include "Board.h"

Rook::Rook(Colors color, Point position, char type) : Piece(color, position, type) {}

OPCODES Rook::canMove(Point& dest, Board &board) const
{
    if (!dest.isOnBoard())
        return OPCODES::MOVE_INDEX_INVALID;

    int x = position.getCol();
    int y = position.getRow();
    int goalX = dest.getCol();
    int goalY = dest.getRow();

    int dx = 0;
    int dy = 0;

    if (x == goalX)
    {
        dy = (y < goalY) ? 1 : -1;
    }
    else if (y == goalY)
    {
        dx = (x < goalX) ? 1 : -1;
    }
    else
    {
        return OPCODES::INVALID_PIECE_MOVMENT;
    }

    while (x != goalX || y != goalY)
    {
        x += dx;
        y += dy;

        if (x == goalX && y == goalY)
        {
            break;
        }

        if (board[y][x] != nullptr)
        {
            return OPCODES::INVALID_PIECE_MOVMENT;
        }
    }
    
    if (board[goalY][goalX] != nullptr && board[y][x]->getColor() == color)
        return OPCODES::OWN_PIECE_IN_DST;

    return OPCODES::VALID_MOVE;
}