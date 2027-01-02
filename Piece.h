#include <iostream>
#include "Point.h"
#include "enums.h"
#include "Board.h"

class Board;

class Piece
{
protected:
	Point position;
	char type;
	Colors color;
public:
	Piece(Colors color, Point position, char type);
	virtual ~Piece() = default;
	virtual OPCODES canMove(Point &dest, Board &board) const = 0;
	Colors getColor() const;
	char getType() const;
	Point getPosition() const;
	void setPosition(Point pos);
};
