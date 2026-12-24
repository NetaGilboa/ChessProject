#pragma once

#include <iostream>
#include "Point.h"
#include "Piece.h"

class Knight : public Piece
{
	Knight(int color, Point position, std::string type);
	virtual void canMove() override;
}
