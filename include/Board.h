#pragma once
#include <vector>
#include<fstream>

// Klasse Board: das Spielfeld und seine Regeln
class Board
{
private:
	std::vector<std::vector<char>> grid;

	int rows;
	int columns;

public:
	// Konstruktor: Spielfeldgroesse nach Spielerzahl
	Board(int playerCount);

	// setzt einen Stein in eine Spalte
	bool placeToken(int column, char symbol);
	// gibt das Spielfeld aus
	void display() const;
	// prueft auf vier gleiche Steine in einer Reihe
	bool checkWin(char symbol) const;
	// prueft, ob das Feld voll ist
	bool isFull() const;

	// schreibt das Spielfeld in eine Datei
	void save(std::ofstream& file)const;
	// liest und prueft das Spielfeld aus einer Datei
	bool load(std::ifstream& file, int playerCount);
};