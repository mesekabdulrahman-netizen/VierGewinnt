#pragma once
#include <vector>
#include<fstream>

class Board
{
private:
	std::vector<std::vector<char>> grid;

	int rows;
	int columns;

public:
	Board(int playerCount);

	bool placeToken(int column, char symbol);
	void display() const;
	bool checkWin(char symbol) const;
	bool isFull() const;

	void save(std::ofstream& file)const;
	bool load(std::ifstream& file, int playerCount);
};