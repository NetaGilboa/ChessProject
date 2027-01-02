#include "Bishop.h"
#include "Board.h"
#include <cmath>

Bishop::Bishop(Colors color, Point position, char type) : Piece(color, position, type) {}



/* the function is checking if the move is legal for this piece
Get: the point he want to go and the board
Return: opcode that tell if its legal*/
OPCODES Bishop::canMove(Point &dest, Board &board) const
{
    if (!dest.isOnBoard())
        return OPCODES::MOVE_INDEX_INVALID;

    int x = position.getCol();
    int y = position.getRow();
    int goalX = dest.getCol();
    int goalY = dest.getRow();

    int dx = -1;
    int dy = -1;

    if (x < goalX)
    {
        dx = 1;
    }
    if (y < goalY)
    {
        dy = 1;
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

    if (board[y][x] != nullptr && board[y][x]->getColor() == color)
        return OPCODES::OWN_PIECE_IN_DST;

    return OPCODES::VALID_MOVE;
}