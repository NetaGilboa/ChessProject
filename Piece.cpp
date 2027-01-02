#include "Piece.h"

Piece::Piece(Colors color, Point position, char type) : position(position), type(type), color(color) {}
Colors Piece::getColor() const { return color; }
char Piece::getType() const { return type; }
Point Piece::getPosition() const { return position; }
void Piece::setPosition(Point pos) { position = pos; }
