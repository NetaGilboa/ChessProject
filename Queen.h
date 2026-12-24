#pragma once

#include <iostream>
#include "Rook.h"
#include "Bishop.h"

class Queen : public Rook, public Bishop
{
public:
	Queen(int color, Point position, std::string type);
	virtual bool canMove(Point& dest) override;
}
