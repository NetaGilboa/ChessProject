#include "Piece.h"

Piece::Piece(Colors color, Point position, char type) : color(color), position(position), type(type){}
Colors Piece::getColor() const { return color; }
char Piece::getType() const { return type; }
Point Piece::getPosition() const { return position; }
void Piece::setPosition(Point pos) { position = pos; }
