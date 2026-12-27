#pragma once

#include <iostream>
#include "Piece.h"

class Bishop : public Piece
{
private:
	virtual bool canMoveOnEmptyBoard() const override;
public:
	Bishop(int color, Point position, std::string type);
	virtual bool canMove(Point& dest) const override;
}
