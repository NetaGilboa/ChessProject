#pragma once

#include <iostream>
#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(Colors color, Point position, std::string type);
	virtual bool canMove(Point& dest, Board &board) const override;
}
