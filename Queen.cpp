#include "Queen.h"

Queen::Queen(int color, Point position, std::string type)
{
	rook = new Rook(color, position, type);
	bishop = new Bishop(color, position, type);
}

Queen::Queen~
{
	delete rook;
	delete bishop;
}

Queen::canMove(Point &dest, Board &board) const
{
	return bishop.canMove(dest, board) && rook.canMove(dest, board);
}
