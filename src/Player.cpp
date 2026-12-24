#include "Player.h"

// Konstruktor: speichert Name und Symbol
Player::Player(const std::string& name, char symbol)
{
	this->name = name;
	this->symbol = symbol;
}
// Gibt den Namen zurueck
const std::string& Player::getName() const
{
	return name;
}
// Gibt das Symbol zurueck
char Player::getSymbol() const
{
	return symbol;
}
// Gibt die Anzahl der Siege zurueck
int Player::getWins() const
{
	return wins;
}
// Erhoeht die Siege um 1
void Player::addWin()
{
	wins++;
}