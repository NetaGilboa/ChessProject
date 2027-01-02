#pragma once

#include <iostream>
#include "Rook.h"
#include "Bishop.h"

class Queen
{
private:
	Rook* rook;
	Bishop* bishop;
public:
	~Queen();
	Queen(Colors color, Point position, std::string type);
	virtual OPCODES canMove(Point& dest, Board &board) const override;
}
