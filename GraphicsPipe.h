#pragma once

#include "Pipe.h"
#include "Point.h"
#include "enums.h"
#include <string>

#define MSG_SIZE 1024
#define VALID_MOVE_LENGTH 4

class GraphicsPipe
{
private:
	Pipe _pipe;

public:
	GraphicsPipe(const std::string& initialBoardMsg);
	~GraphicsPipe();

	std::string getMessageFromGraphics();
	void parseMove(const std::string& moveStr, Point& src, Point& dest) const;
	void sendOpcode(OPCODES code);
};
