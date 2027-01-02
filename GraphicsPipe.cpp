#include "GraphicsPipe.h"
#include <iostream>
#include <stdexcept>
#include <cstring>

GraphicsPipe::GraphicsPipe(const std::string& initialBoardMsg)
{
	Sleep(3000);
	bool isConnect = _pipe.connect();

	std::string ans;
	while (!isConnect)
	{
		std::cout << "Cannot connect to graphics. 0 - try again, 1 - exit: ";
		std::cin >> ans;

		if (ans == "0")
		{
			Sleep(5000);
			isConnect = _pipe.connect();
		}
		else
		{
			throw std::runtime_error("Could not connect to graphics.");
		}
	}

	char msgToGraphics[MSG_SIZE] = { 0 };
	strncpy_s(msgToGraphics, initialBoardMsg.c_str(), MSG_SIZE - 1);
	_pipe.sendMessageToGraphics(msgToGraphics);
}

GraphicsPipe::~GraphicsPipe()
{
	_pipe.close();
}

std::string GraphicsPipe::getMessageFromGraphics()
{
	return _pipe.getMessageFromGraphics();
}

void GraphicsPipe::parseMove(const std::string& moveStr, Point& src, Point& dest) const
{
	if (moveStr.length() != VALID_MOVE_LENGTH)
	{
		throw std::invalid_argument("Invalid move length");
	}

	int srcCol = moveStr[0] - 'a';
	int srcRow = moveStr[1] - '1';
	int destCol = moveStr[2] - 'a';
	int destRow = moveStr[3] - '1';

	src = Point(srcCol, srcRow);
	dest = Point(destCol, destRow);
}

void GraphicsPipe::sendOpcode(OPCODES code)
{
	char msgToGraphics[MSG_SIZE] = { 0 };
	msgToGraphics[0] = static_cast<char>('0' + static_cast<int>(code));
	msgToGraphics[1] = '\0';
	_pipe.sendMessageToGraphics(msgToGraphics);
}


