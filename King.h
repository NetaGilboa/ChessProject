#pragma once

#include <iostream>
#include "Piece.h"

class King : public Piece
{
public:
	King(int color, Point position, std::string type);
	virtual OPCODES canMove(Point &dest, Board &board) const override;
}
