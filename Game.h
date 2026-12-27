#include "Board.h"

class Game
{
private:
	bool turn;
	Board board;
	bool isRunning;
public:
	Game(Board board);
	playTurn();
};