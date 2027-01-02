#include "Board.h"

Board::Board(std::string boardMap)
{
	Colors currentColor = Colors::WHITE;
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			currentColor = (j < 2) ? Colors::WHITE : Colors::BLACK;

			switch (std::tolower(boardMap[i + BOARD_SIZE*j]))
			{
			case 'k':
				board[j][i] = new King(currentColor, Point(i, j), 'k');
				break;
			case 'q':
				board[j][i] = new Queen(currentColor, Point(i, j), 'q');
				break;
			case 'r':
				board[j][i] = new Rook(currentColor, Point(i, j), 'r');
				break;
			case 'n':
				board[j][i] = new Knight(currentColor, Point(i, j), 'n');
				break;
			case 'b':
				board[j][i] = new Bishop(currentColor, Point(i, j), 'b');
				break;
			case 'p':
				board[j][i] = new Pawn(currentColor, Point(i, j), 'p');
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
	if (!src.isOnBoard() || !dest.isOnBoard())
		return OPCODES::MOVE_INDEX_INVALID;

	Piece*& srcPiece = board[src.getRow()][src.getCol()];
	Piece*& destPiece = board[dest.getRow()][dest.getCol()];

	if (src == dest)
		return OPCODES::SAME_SRC_DST;

	if (srcPiece == nullptr || srcPiece->getColor() != color)
		return OPCODES::NO_PIECE_IN_SRC;

	OPCODES moveResult = srcPiece->canMove(dest, *this);

	if (moveResult != OPCODES::VALID_MOVE)
		return moveResult;

	Piece* capturedPiece = destPiece;

	destPiece = srcPiece;
	srcPiece = nullptr;

	destPiece->setPosition(dest);

	if (isChecked(color))
	{
		srcPiece = destPiece;
		destPiece = capturedPiece;

		srcPiece->setPosition(src);

		return OPCODES::MOVE_WILL_CHECK_SELF;
	}

	delete capturedPiece;

	Colors enemyColor = (color == Colors::WHITE)
		? Colors::BLACK : Colors::WHITE;

	if (isChecked(enemyColor))
		return OPCODES::MOVE_CHECKED;

	return OPCODES::VALID_MOVE;
}

bool Board::isChecked(Colors color)
{
	Point pos = findKing(color);
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < BOARD_SIZE; j++)
		{
			if (board[j][i] != nullptr && board[j][i]->getColor() != color && board[j][i]->canMove(pos, *this) == OPCODES::VALID_MOVE)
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
			if (board[j][i] != nullptr && board[j][i]->getType() == 'k' && board[j][i]->getColor() == color)
			{
				return Point(i, j);
			}
		}
	}
}

void Board::deletePiece(Point &position)
{
	delete board[position.getRow()][position.getCol()];
	board[position.getRow()][position.getCol()] = nullptr;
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

Piece* const* Board::operator[](int index) const
{
	return board[index];
}

