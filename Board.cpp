#include "Board.h"

Board::Board(std::string boardMap)
{
	int currentColor = 0;
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			currentColor = (j < 7) ? 0 : 1;

			switch (std::tolower(boardMap[j][i]))
			{
			case 'k':
				board[j][i] = new King(currentColor, Point(i, j), 'k')
				break;
			case 'q':
				board[j][i] = new Queen(currentColor, Point(i, j), 'q')
				break;
			case 'r':
				board[j][i] = new Rook(currentColor, Point(i, j), 'r')
				break;
			case 'n':
				board[j][i] = new Knight(currentColor, Point(i, j), 'n')
				break;
			case 'b':
				board[j][i] = new Bishop(currentColor, Point(i, j), 'b')
				break;
			case 'p':
				board[j][i] = new Pawn(currentColor, Point(i, j), 'p')
				break;
			default:
				board[j][i] = nullptr;
				break;
			}
		}
	}
}
OPCODES Board::movePiece(Point src, Point dest, int color)
{
	if (board[src.getY()][src.getX()].getColor() != color)
		return OPCODES::NO_PIECE_IN_SRC;
	if (src == dst)
		return OPCODES::SAME_SRC_DST;

	OPCODES moveResult = board[src.getY()][src.getX()].canMove();

	if (moveResult != OPCODES::VALID_MOVE)
		return moveResult;
	//check if after moving your own king gets checked if yes then return opcodes::move_will_check_self if not then return valid move
	return moveResult;
}
bool Board::isChecked(int color)
{
	Point pos = findKing(color);
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			if (board[j][i] != nullptr && board[j][i].getColor() != color && board[j][i].canMove(pos, &board))
			{
				return true;
			}
		}
	}
	return false;
}
Point Board::findKing(int color)
{
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			if (board[j][i].getType() == 'k' && board[j][i].getColor() == color)
			{
				return Point(i, j);
			}
		}
	}
}

void Board::deletePiece(Point &position)
{
	delete board[position.getCol()][position.getRow()];
}

Board::~Board()
{
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			delete board[j][i];
		}
	}
}