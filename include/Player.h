#pragma once
#include <string>

// Klasse Player: ein Mitspieler mit Name, Symbol und Siegen
class Player
{
private:
	std::string name;
	char symbol;
	int wins = 0;

public:
	// Konstruktor: legt Name und Symbol fest
	Player(const std::string& name, char symbol);

	// liefert den Namen
	const std::string& getName() const;
	// liefert das Spielsymbol
	char getSymbol() const;
	// liefert die Anzahl der Siege
	int getWins() const;
	// erhoeht die Siege um 1
	void addWin();
};