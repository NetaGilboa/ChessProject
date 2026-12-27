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
	Queen~;
	Queen(int color, Point position, std::string type);
	virtual bool canMove(Point& dest) const override;
}
