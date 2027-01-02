#include "Queen.h"

Queen::Queen(Colors color, Point position, std::string type)
{
	rook = new Rook(color, position, type);
	bishop = new Bishop(color, position, type);
}

Queen::~Queen()
{
	delete rook;
	delete bishop;
}

OPCODES Queen::canMove(Point &dest, Board &board) const
{
	return bishop.canMove(dest, board) == OPCODES::VALID_MOVE && rook.canMove(dest, board) == OPCODES::VALID_MOVE;
}
