#pragma once

#include <iostream>
#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
