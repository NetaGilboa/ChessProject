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
	private virtual bool canMoveOnEmptyBoard(Point& dest) override const;
	private bool virtual noPieceInWay(Point& dest, Piece& board) override const;
	private bool isMoved() const;
}
