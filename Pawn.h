#pragma once

#include <iostream>
#include "Piece.h"

class Pawn : public Piece
{
private:
	bool hasMoved;
	bool isMoved() const;
public:
	Pawn(Colors color, Point position, std::string type);
	virtual bool canMove(Point &dest, Board &board) const override;
}
