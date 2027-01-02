#pragma once

#include <iostream>
#include "Piece.h"

class Pawn : public Piece
{
public:
	Pawn(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};
