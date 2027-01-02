#include "Piece.h"

Piece::Piece(Colors color, Point position, char type) : color(color), position(position), type(type){}
Colors Piece::getColor() const { return color; } // return the color
char Piece::getType() const { return type; } // return the type of piece
Point Piece::getPosition() const { return position; } // return the position of the piece
void Piece::setPosition(Point pos) { position = pos; } // setting the position of the piece
