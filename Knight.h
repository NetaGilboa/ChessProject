#pragma once

#include <iostream>
#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(Colors color, Point position, cchar type);
	virtual bool canMove(Point& dest, Board& board) const override;
};
