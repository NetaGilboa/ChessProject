#pragma once

#include <iostream>
#include "Piece.h"

class King : public Piece
{
public:
	King(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
