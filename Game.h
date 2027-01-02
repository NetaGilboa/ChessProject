#pragma once

#include "Board.h"
#include "enums.h"
#include "Point.h"
#include <string>

class Game
{
private:
	Colors turn;
	Board board;

public:
	Game(const std::string& boardMap);
	OPCODES playTurn(Point &src, Point &dest);
	Colors getTurn(Point &src, Point &dest) const;
};
