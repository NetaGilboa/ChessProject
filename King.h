#pragma once

#include <iostream>
#include "Piece.h"

class King : public Piece
{
public:
	King(int color, Point position, std::string type);
	virtual bool canMove(Point &dest) override const;
	private virtual bool canMoveOnEmptyBoard(Point& dest) override const
	private	virtual bool noPieceInWay(Point& dest, Board& board) override const
}
