#include <iostream>
#include "Point.h"



class Piece
{
	Point position;
	std::string type;
	int color;

public:
	virtual bool move(Point dest) = 0;
};