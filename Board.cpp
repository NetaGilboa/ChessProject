#include "Board.h"

Board(std::string boardMap)
{
	for (int i = 0; i < BOARD_SIZE; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			switch (boardMap[j][i])
			{
			case 'k':
				board[j][i] = new King(0, Point(i, j), 'k')
				break;
			case 'q':
				board[j][i] = new Queen(0, Point(i, j), 'q')
				break;
			case 'r':
				board[j][i] = new Rook(0, Point(i, j), 'r')
				break;
			case 'n':
				board[j][i] = new Knight(0, Point(i, j), 'n')
				break;
			case 'b':
				board[j][i] = new Bishop(0, Point(i, j), 'b')
				break;
			case 'p':
				board[j][i] = new Pawn(0, Point(i, j), 'p')
				break;
			default:
				board[j][i] = nullptr;
				break;
			}
		}
	}
}
OPCODES movePiece(Point src, Point dest)
{

}
bool isChecked()
{

}