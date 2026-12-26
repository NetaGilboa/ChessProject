#include "Pawn.h"
#include "Bishop.h"
#include "Knight.h"
#include "Piece.h"
#include "Queen.h"
#include "Rook.h"
#include "Point.h"
#include "King.h"


#define BOARD_SIZE 8

enum OPCODE
{
	MOVE, MOVE_CHECKED, NO_PIECE_IN_SRC, OWN_PIECE_IN_DST, MOVE_WILL_CHECK_SELF, MOVE_INDEX_INVALID, INVALID_PIECE_MOVMENT, SAME_SRC_DST
};
class Board
{
	Piece* board[BOARD_SIZE][BOARD_SIZE];

public:
	Board(Piece* board[BOARD_SIZE][BOARD_SIZE]);
	OPCODE movePiece(Point src, Point dest);
	bool isChecked();
};