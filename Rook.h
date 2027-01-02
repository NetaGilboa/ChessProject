#pragma once

#include <iostream>
#include "Piece.h"

class Rook : public Piece
{
public:
	Rook(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
