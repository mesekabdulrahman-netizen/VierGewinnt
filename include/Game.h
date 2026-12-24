#pragma once
#include "Player.h"
#include "Board.h"
#include <vector>
#include <string>
#include <fstream>

// Klasse Game: steuert den Spielablauf
class Game
{
private:
	std::vector<Player> players;
	Board board;

	int currentPlayer;

public:

	// Konstruktor: erstellt Spieler und Spielfeld
	Game(int playerCount, const std::vector<std::string>& names);

	// Spielschleife bis Gewinn, Unentschieden oder Abbruch
	void start();

	// liefert den Index des aktuellen Spielers
	int getCurrentPlayer() const;

	// speichert den Spielstand
	bool saveGame(const std::string& filename) const;

	// laedt und prueft einen Spielstand
	bool loadGame(const std::string& filename);
};

