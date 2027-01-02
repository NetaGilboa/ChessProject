#include <iostream>
#include "Point.h"
#include "enums.h"

class Board;

class Piece
{
private:
	Point position;
	std::string type;
	int color;
public:
	Piece(Colors color, Point position, std::string type);
	virtual OPCODES canMove(Point &dest, Board &board) const = 0;
	Colors getColor() const;
	std::string getType() const;
};
