#pragma once

#include "Pawn.h"
#include "Bishop.h"
#include "Knight.h"
#include "Piece.h"
#include "Queen.h"
#include "Rook.h"
#include "Point.h"
#include "King.h"
#include "enums.h"

#define BOARD_SIZE 8

class Board
{
private:
	Piece* board[BOARD_SIZE][BOARD_SIZE];
	Point findKing(Colors color);
public:
	Board(std::string boardMap);
	~Board();
	OPCODES movePiece(Point src, Point dest, Colors color);
	bool isChecked(Colors color);
	void deletePiece(Point &position);

	Piece* const* operator[](int index) const;
};