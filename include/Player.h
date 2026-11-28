#pragma once
#include <string>

class Player
{
private:
	std::string name;
	char symbol;
	int wins = 0;

public:
	Player(const std::string& name, char symbol);

	const std::string& getName() const;
	char getSymbol() const;
	int getWins() const;
	void addWin();
};