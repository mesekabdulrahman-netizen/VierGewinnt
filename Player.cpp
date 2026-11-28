#include "Player.h"

// Constructor
Player::Player(const std::string& name, char symbol)
{
	this->name = name;
	this->symbol = symbol;
}
// Gibt den Namen zurück
const std::string& Player::getName() const
{
	return name;
}
// Gibt das Symbol zurück
char Player::getSymbol() const
{
	return symbol;
}
//Gibt die Anzahl der Siege zurück
int Player::getWins() const
{
	return wins;
}
// Erhöht die Anzahl der Siege
void Player::addWin()
{
	wins++;
}