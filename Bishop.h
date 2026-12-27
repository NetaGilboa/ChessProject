#pragma once

#include <iostream>
#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop(int color, Point position, std::string type);
	virtual OPCODES canMove(Point& dest) const override;
}
