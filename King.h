#pragma once

#include <iostream>
#include "Point.h"
#include "Piece.h"

class King : public Piece
{
	King(int color, Point position, std::string type);
	virtual void canMove() override;
}
