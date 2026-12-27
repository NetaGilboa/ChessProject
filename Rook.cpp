#include "Rook.h"

Rook::Rook(int color, Point position, std::string type) : Piece(color, position, type) {}

bool Rook::canMove(Point &dest, Board &board) const
{
	return canMoveOnEmptyBoard(dest) && noPieceInWay(dest, board) && //doesnt cause an own check
}

bool Rook::canMoveOnEmptyBoard(Point &dest) const
{
	return dest.isOnBoard() && position.getCol() == dest.getCol() || position.getRow() == dest.getRow()
}

bool Rook::noPieceInWay(Point& dest, Board &board) const
{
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
        return false;
    }

    while (x != goalX || y != goalY)
    {
        x += dx;
        y += dy;

        if (x == goalX && y == goalY)
        {
            return true;
        }

        if (board[y][x] != '#')
        {
            return false;
        }
    }
    
    return board[y][x].getColor() != color;
}