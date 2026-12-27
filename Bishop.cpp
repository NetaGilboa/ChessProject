#include "Bishop.h"
#include <cmath>

Bishop::Bishop(int color, Point position, std::string type) : Piece(color, position, type) {}

bool Bishop::canMove(Point& dest, Board &board)
{
	return canMoveOnEmptyBoard() && noPieceInWay();// and no self check caused 
}

bool Bishop::canMoveOnEmptyBoard(Point &dest)
{
	return dest.isOnBoard() && abs(dest.getCol() - position.getCol()) == abs(dest.getRow() - position.getRow());
}
bool Bishop::noPieceInWay(Point &dest, Board &board)
{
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

    return true;
}