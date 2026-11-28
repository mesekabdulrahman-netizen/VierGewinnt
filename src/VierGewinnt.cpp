#include <iostream>
#include "Game.h"
#include <vector>
#include <string>
#include "Highscore.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;
using  std::vector;

int main()
{
	vector<string> namen = { "Spieler 1", "Spieler 2" };

	int auswahl;
	do
	{
		cout << "============================" << endl;
		cout << " VIER GEWINNT" << endl;
		cout << "============================" << endl;

		cout << "1. Neues Spiel starten" << endl;
		cout << "2. Spielregeln anzeigen" << endl;
		cout << "3. Spielstand laden" << endl;
		cout << "4. Highscore anzeigen" << endl;
		cout << "5. Spiel beenden" << endl;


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

				Game game(playerCount, spielerNamen);
				
				game.start();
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
			Game game(2, namen);

			if (game.loadGame("spielstand.txt"))
			{
				std::cout << "Spielstand wurde geladen.\n";
				std::cout << "Spieler vor Start:" << game.getCurrentPlayer() << std::endl;
				game.start();
			}
			else
			{
				std::cout << "Fehler beim Laden!\n";
			}

			break;
		}
		case 4:
		{
			Highscore highscore;
			highscore.display();
			break;
		}
		case 5:
			cout << "Spiel wird beendet." << endl;
			break;

		default:
			cout << "Ungueltige Auswahl!" << endl;
		}
		cout << endl;
	} while (auswahl != 5);

	return 0;
}

