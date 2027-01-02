#pragma once

#include <iostream>
#include "Piece.h"

class King : public Piece
{
public:
	King(Colors color, Point position, std::string type);
	virtual OPCODES canMove(Point &dest, Board &board) const override;
}
