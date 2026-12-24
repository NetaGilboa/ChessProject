#pragma once

#include <iostream>
#include "Point.h"
#include "Rook.h"
#include "Bishop.h"

class Queen : public Rook, public Bishop
{
	Queen(int color, Point position, std::string type);
	virtual void canMove() override;
}
