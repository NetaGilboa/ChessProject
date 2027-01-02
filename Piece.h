#include <iostream>
#include "Point.h"
#include "enums.h"

class Board;

class Piece
{
protected:
	Point position;
	std::string type;
	int color;
public:
	Piece(Colors color, Point position, char type);
	virtual ~Piece() = default;
	virtual OPCODES canMove(Point &dest, Board &board) const = 0;
	Colors getColor() const;
	std::string getType() const;
	Point getPosition() const;
	void setPositon(Point pos);
};
