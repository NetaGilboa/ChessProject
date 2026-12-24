#include <iostream>
#include "Point.h"



class Piece
{
	Point position;
	std::string type;
	int color;

public:
	Piece(int color, Point position, std::string type);
	virtual bool move(Point dest) = 0;
};
