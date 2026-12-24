/*
 * AUFGABENBESCHREIBUNG: Vier gewinnt (Programmiertechnik 2026/2027)
 *
 * Ziel:
 * - spielbares Konsolenprogramm in C++
 * - objektorientierter Aufbau
 *
 * Spieler und Spielfeld:
 * - 2 bis 4 Spieler mit eigenem Namen und Symbol
 * - 2 Spieler: 7 Spalten x 6 Reihen
 * - je weiterem Spieler: +2 Spalten und +2 Reihen
 *
 * Spielregeln:
 * - Gewinn bei vier Steinen in einer Reihe (horizontal, vertikal, diagonal)
 * - Erkennung von Unentschieden und ungueltigen Eingaben
 *
 * Funktionen:
 * - Hauptmenue
 * - Spielstand speichern und laden
 * - Highscore, absteigend nach Siegen sortiert
 * - Fehlerbehandlung ohne Programmabsturz
 *
 * Abgabe:
 * - GitHub, KI-Prompts, Handout, Praesentation
 */
#include <iostream>
#include <fstream>
#include <sstream>
#include "Game.h"
#include <vector>
#include <string>
#include "Highscore.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;
using  std::vector;

void runBoardTests();

// Hauptfunktion: zeigt das Hauptmenue und fuehrt die Auswahl aus
int main()
{

	vector<string> namen = { "Spieler 1", "Spieler 2" };

	int auswahl;
	Game* game = nullptr;

	do
	{
		cout << "============================" << endl;
		cout << " VIER GEWINNT" << endl;
		cout << "============================" << endl;

		cout << "1. Neues Spiel starten" << endl;
		cout << "2. Spielregeln anzeigen" << endl;
		cout << "3. Spielstand laden" << endl;
		cout << "4. Spiel speichern" << endl;
		cout << "5. Highscore " << endl;
		cout << "6. Spiel beenden" << endl;
		cout << "7. Tests ausfuehren" << endl;


		cout << endl;
		cout << "Bitte waehlen: ";

		if (!(cin >> auswahl))
		{
			cin.clear();
			cin.ignore(10000, '\n');

			cout << "Ungueltige Eingabe! Bitte eine Zahl eingeben." << endl;
			continue;
		}

		switch (auswahl)
		{
		case 1:
		{
			int playerCount;

			cout << "Wie viele Spieler?" << endl;
			cout << "2. Zwei Spieler" << endl;
			cout << "3. Drei Spieler" << endl;
			cout << "4. Vier Spieler" << endl;

	
			cout << "Bitte waehlen: ";

			cin >> playerCount;

			if (playerCount >= 2 && playerCount <= 4)
			{
				//speichert die Namen aller spieler
				vector<string> spielerNamen;
				//Entfernt den Zeilenumbruch nach der Eingebe der Spieleranzahl
				cin.ignore();

				//Fragt die Namen aller Spieler ab
				for (int i = 1; i <= playerCount; i++)
				{
					string name;
					//Gibt die Nummer des Spielers aus und fragt seinen Namen ab 
					cout << "Name von Spieler " << i << ": ";
					getline(cin, name);

					//Prüft, ob der Name leer ist
					while (name.empty())
					{
						cout << "Der Name darf nicht leer sein. Bitte erneut eingeben: ";
						getline(cin, name);
					}
					//Fügt den Namen zur Spielerliste hinzu
					spielerNamen.push_back(name);
				}

				delete game;
				game = new Game(playerCount, spielerNamen);
				game->start();
			}
			else
			{
				cout << "Ungueltige Spieleranzahl!" << endl;
			}
			break;
		}

		case 2:
			cout << endl;
			cout << "Spielregeln:" << endl;
			cout << "Zwei bis Vier Spieler spielen abwechselnd." << endl;
			cout << "Wer zuerst vier Steine in einer Reihe hat, gewinnt." << endl;
			break;

		case 3:
		{
			std::vector<std::string> namen = {
			"Spieler 1",
			"Spieler 2"
			};
			delete game;

			game = new Game(2, namen);

			if (game->loadGame("spielstand.txt"))
			{
				std::cout << "Spielstand wurde geladen.\n";
				std::cout << "Spieler vor Start:" << game->getCurrentPlayer() << std::endl;
				game->start();
			}
			else
			{
				std::cout << "Fehler beim Laden!\n";
			}

			break;
		}
		case 4:
		{
			if (game != nullptr)
			{
				if (game->saveGame("spielstand.txt"))
				{
					cout << "Spielstand wurde gespeichert." << endl;
				}
				else
				{
					cout << "Fehler beim Speichern!" << endl;
				}
			}
			else
			{
				cout << "Kein Spiel zum Speichern vorhanden!" << endl;
			}
			break;
		}
		case 5:
		{
			Highscore highscore;
			highscore.display();
			break;
		}

		case 6:
		{
			cout << "Spiel wird beendet." << endl;
			break;
		}
		case 7:
		{
			// Highscore sichern, weil die Tests die Datei aendern
			std::ifstream alt("highscore.txt");
			std::stringstream sicherung;
			sicherung << alt.rdbuf();
			alt.close();

			runBoardTests();

			std::ofstream("highscore.txt") << sicherung.str();
			break;
		}

		default:
			cout << "Ungueltige Auswahl!" << endl;
		}
		cout << endl;
	} while (auswahl != 6);

	return 0;
}

