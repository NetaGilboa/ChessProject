#include <iostream>
#include "Point.h"

class Board;

class Piece
{
	Point position;
	std::string type;
	int color;

protected:
	virtual bool canMoveOnEmptyBoard(Point &dest) = 0;
	virtual bool noPieceInWay(Point &dest, Board* board) = 0;

public:
	Piece(int color, Point position, std::string type);
	virtual bool canMove(Point &dest, Board* board) = 0;
};
