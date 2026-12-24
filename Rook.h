#pragma once

#include <iostream>
#include "Point.h"
#include "Piece.h"

class Rook : public Piece
{
	Rook(int color, Point position, std::string type);
	virtual void canMove() override;
}
