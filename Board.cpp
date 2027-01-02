#include "Board.h"

Board::Board(std::string boardMap)
{
	Colors currentColor = Colors::WHITE;
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			currentColor = (j < 7) ? Colors::WHITE : Colors::BLACK;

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
OPCODES Board::movePiece(Point src, Point dest, Colors color)
{
	if (board[src.getRow()][src.getCol()].getColor() != color)
		return OPCODES::NO_PIECE_IN_SRC;
	if (src == dst)
		return OPCODES::SAME_SRC_DST;

	OPCODES moveResult = board[src.getRow()][src.getCol()].canMove();

	if (moveResult != OPCODES::VALID_MOVE)
		return moveResult;

	Piece* tempBoard[BOARD_SIZE][BOARD_SIZE] = board;

	if (board[dest.getRow()][dest.getCol()] != nullptr)
	{
		deletePiece(dest);
		board[dest.getRow()][dest.getCol()] = board[src.getRow()][src.getCol()];
		board[src.getRow()][src.getCol()] = nullptr;
	}
	else
	{
		board[dest.getRow()][dest.getCol()] = board[src.getRow()][src.getCol()];
		board[src.getRow()][src.getCol()] = nullptr;
	}
	if (isChecked(color))
	{
		board = tempBoard;
		delete tempBoard;
		return OPCODES::MOVE_WILL_CHECK_SELF;
	}

	if (isChecked(!color))
		moveResult = OPCODES::MOVE_CHECKED;

	return moveResult;
}
bool Board::isChecked(Colors color)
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
Point Board::findKing(Colors color)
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