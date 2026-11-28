#pragma once
#include "Player.h"
#include "Board.h"
#include <vector>
#include <string>
#include <fstream>

class Game
{
private:
	std::vector<Player> players;
	Board board;

	int currentPlayer;

public:

	Game(int playerCount, const std::vector<std::string>& names);

	void start();

	int getCurrentPlayer() const;

	bool saveGame(const std::string& filename) const;

	bool loadGame(const std::string& filename);
};

