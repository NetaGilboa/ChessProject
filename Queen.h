#pragma once

#include <iostream>
#include "Piece.h"
#include "Bishop.h"
#include "Rook.h"

class Queen : public Piece
{
public:
	Queen(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
