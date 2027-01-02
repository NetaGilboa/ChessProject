#pragma once

#include <iostream>
#include "Rook.h"
#include "Bishop.h"

class Queen : public Piece
{
public:
	Queen(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
