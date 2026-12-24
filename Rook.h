#pragma once

#include <iostream>
#include "Piece.h"

class Rook : public Piece
{
public:
	Rook(int color, Point position, std::string type);
	virtual bool canMove(Point& dest) override;
}
