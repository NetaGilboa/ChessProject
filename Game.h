#include "Board.h"

class Game
{
	bool turn;
	Board board;
	bool isRunning;
public:
	Game(Board board);
	playTurn();
};