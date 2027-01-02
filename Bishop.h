#pragma once

#include <iostream>
#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop(Colors color, Point position, char type);
	virtual OPCODES canMove(Point& dest, Board& board) const override;
};