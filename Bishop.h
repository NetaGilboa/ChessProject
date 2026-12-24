#pragma once

#include <iostream>
#include "Point.h"
#include "Piece.h"

class Bishop : public Piece
{
	Bishop(int color, Point position, std::string type);
	virtual void canMove() override;
}
