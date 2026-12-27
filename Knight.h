#pragma once

#include <iostream>
#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(int color, Point position, std::string type);
	virtual bool canMove(Point& dest, Board &board) const override;
}
