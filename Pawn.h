#pragma once

#include <iostream>
#include "Piece.h"

class Pawn : public Piece
{
	bool hasMoved;
public:
	Pawn(int color, Point position, std::string type);
	virtual bool canMove() override;
}
