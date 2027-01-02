#include "Game.h"

Game::Game(const std::string& boardMap)
	: turn(Colors::WHITE), board(boardMap), pipe(boardMap)
{
}

OPCODES Game::playTurn(Point &src, Point &dest)
{
	OPCODES result = board.movePiece(src, dest, turn);

	if (result == OPCODES::VALID_MOVE || result == OPCODES::MOVE_CHECKED)
	{
		turn = (turn == Colors::WHITE) ? Colors::BLACK : Colors::WHITE;
	}
	pipe.sendOpcode(result);
	pipe.getMessageFromGraphics();
	return result;
}

Colors Game::getTurn(Point &src, Point &dest) const
{
	return turn;
}
