#pragma once

#include <iostream>
#include "Piece.h"

class Pawn : public Piece
{
private:
	bool hasMoved;
public:
	Pawn(int color, Point position, std::string type);
	virtual bool canMove(Point& dest) override const;
	private bool canMoveOnEmptyBoard(Point& dest) const;
	private bool noPieceInWay(Point& dest, Piece& board) const;
	private bool isMoved() const;
}
