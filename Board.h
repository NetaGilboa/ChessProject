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
	Piece* board[BOARD_SIZE][BOARD_SIZE];

public:
	Board(std::string boardMap);
	OPCODES movePiece(Point src, Point dest, int color);
	bool isChecked(int color);
	deletePiece(Point& position);
	~Board();
};