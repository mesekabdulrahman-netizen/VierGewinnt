#include "Game.h"
#include "Highscore.h"
#include <iostream>

// Konstruktor: erstellt die Spieler mit den Symbolen X, O, A, B
Game::Game(int playerCount, const std::vector<std::string>& names)
	: board(playerCount)
{
	currentPlayer = 0;

	char symbols[] = { 'X', 'O', 'A', 'B' };

	for (int i = 0; i < playerCount; i++)
	{
		players.push_back(Player(names[i], symbols[i]));
	}
}
// Spielschleife: Eingabe, Zug, Gewinnpruefung, Spielerwechsel, Speichern
void Game::start()
{
	bool gameOver = false;

	while (!gameOver)
	{
		board.display();

		std::cout << "\nSpieler: "
			<< players[currentPlayer].getName()
			<< " (" << players[currentPlayer].getSymbol()
			<< ")\n";

		int column;

		std::cout << "Bitte Spalte waehlen (0=Menue) : ";

		if (!(std::cin >> column))
		{
			std::cin.clear();
			std::cin.ignore(10000, '\n');
			std::cout << "Ungueltige Eingabe!\n";
			continue;
		}
		if (column == 0)
		{
			if (saveGame("spielstand.txt"))
				std::cout << "Spielstand wurde gespeichert.\n";
			else
				std::cout << "Fehler beim Speichern!\n";
			return;
		}
		if (!board.placeToken(
			column - 1,
			players[currentPlayer].getSymbol()))
		{
			std::cout << "Ungueltiger Zug! "
				<< "Bitte andere Spalte waehlen.\n";
			continue;
		}

		// Gewinn pruefen
		if (board.checkWin(players[currentPlayer].getSymbol()))
		{
			board.display();

			std::cout << "\n"
				<< players[currentPlayer].getName()
				<< " hat gewonnen!\n";

			players[currentPlayer].addWin();

			Highscore highscore;
			highscore.addWin(players[currentPlayer].getName());
			highscore.display();

			gameOver = true;
			continue;
		}

		// Unentschieden pruefen
		if (board.isFull())
		{
			board.display();
			std::cout << "\nUnentschieden!\n";

			gameOver = true;
			continue;
		}

		// Zum naechsten Spieler wechseln
		currentPlayer = (currentPlayer + 1) % players.size();

		// Spielstand speichern
		if (saveGame("spielstand.txt"))
		{
			std::cout << "Spielstand wurde gespeichert.\n";
		}
		else
		{
			std::cout << "Fehler beim Speichern!\n";
		}
	}
}
// Speichert Version, Spieler, aktuellen Spieler und Spielfeld
bool Game::saveGame(const std::string& filename) const
{
	std::ofstream file(filename);

	if (!file.is_open())
	{
		return false;
	}

	// Format-Version speichern
	file << 1 << std::endl;

	file << players.size() << std::endl;
	file << currentPlayer << std::endl;

	for (const Player& player : players)
	{
		file << player.getName() << std::endl;
		file << player.getSymbol() << std::endl;
	}

	board.save(file);

	file.close();
	return true;
}

// Laedt einen Spielstand und prueft alle Werte
bool Game::loadGame(const std::string& filename)
{
	std::ifstream file(filename);

	if (!file.is_open())
	{
		return false;
	}

	int formatVersion;
	int playerCount;
	int loadedCurrentPlayer;

	if (!(file >> formatVersion >> playerCount >> loadedCurrentPlayer))
	{
		return false;
	}

	// Format-Version pruefen
	if (formatVersion != 1)
	{
		return false;
	}

	if (playerCount < 2 || playerCount > 4)
	{
		return false;
	}

	file.ignore();

	std::vector<Player> loadedPlayers;

	const char expectSymbols[] = { 'X', 'O','A','B' };

	for (int i = 0; i < playerCount; i++)
	{
		std::string name;
		char symbol;

		std::getline(file, name);
		file >> symbol;
		file.ignore();

		if (!file  || name.empty() || symbol != expectSymbols[i])
		{
			return false;
		}

		loadedPlayers.emplace_back(name, symbol);
	}
	if (loadedCurrentPlayer < 0 || loadedCurrentPlayer >= playerCount)
	{
		return false;
	}
	// Spielfeld laden
	if (!board.load(file, playerCount))
	{
		std::cout << "Fehler: Die gespeicherte Spielfeld-Datei ist ungueltig!\n";
		return false;
	}
	players = loadedPlayers;
	currentPlayer = loadedCurrentPlayer;

	file.close();
	return true;
}
// Gibt den Index des aktuellen Spielers zurueck
int Game::getCurrentPlayer() const
{
	return currentPlayer;
}


