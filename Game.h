#pragma once

#include "Board.h"
#include "enums.h"
#include "Point.h"
#include "GraphicsPipe.h"
#include <string>

class Game
{
private:
	Colors turn;
	Board board;
	GraphicsPipe pipe;
public:
	Game(const std::string& boardMap);
	OPCODES playTurn(Point &src, Point &dest);
	Colors getTurn(Point &src, Point &dest) const;
};
