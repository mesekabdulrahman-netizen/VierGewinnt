#include "Board.h"
#include "Highscore.h"
#include"Game.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Testet, ob ein Spielstein richtig gesetzt werden kann.
void testPlaceToken()
{
	Board board(2);

	// Ein Spielstein wird in die erste Spalte gesetzt.
	if (board.placeToken(0, 'X'))
	{
		cout << "Test 1 bestanden: Spielstein setzen" << endl;
	}
	else
	{
		cout << "Test 1 fehlgeschlagen!" << endl;
	}
}
// Testet, ob eine volle Spalte weitere Spielsteine ablehnt.
void testFullColumn()
{
	Board board(2);

	// Die erste Spalte wird mit sechs Spielsteinen gefuellt.
	for (int i = 0; i < 6; i++)
	{
		board.placeToken(0, 'X');
	}
	// Ein weiterer Spielstein darf nicht gesetzt werden.
	if (!board.placeToken(0, 'O'))
	{
		cout << "Test 2 bestanden: Volle Spalte" << endl;
	}
	else
	{
		cout << "Test 2 fehlgeschlagen!" << endl;
	}
}
// Testet, ob ein horizontaler Gewinn erkannt wird.
void testWin()
{
	Board board(2);

	// Vier Spielsteine werden nebeneinander gesetzt.
	board.placeToken(0, 'X');
	board.placeToken(1, 'X');
	board.placeToken(2, 'X');
	board.placeToken(3, 'X');

	// Prueft, ob der Spieler gewonnen hat.
	if (board.checkWin('X'))
	{
		cout << "Test 3 bestanden: Gewinn erkannt" << endl;
	}
	else
	{
		cout << "Test 3 fehlgeschlagen!" << endl;
	}
}
// Testet, ob ein vollstaendiges Spielfeld erkannt wird.
void testFullBoard()
{
	Board board(2);

	// Alle sechs Reihen und sieben Spalten werden gefuellt.
	for (int column = 0; column < 7; column++)
	{
		for (int row = 0; row < 6; row++)
		{
			board.placeToken(column, 'X');
		}
	}
	// Prueft, ob das Spielfeld voll ist.
	if (board.isFull())
	{
		cout << "Test 4 bestanden: Spielfeld ist voll" << endl;
	}
	else
	{
		cout << "Test 4 fehlgeschlagen!" << endl;
	}
}
// Testet, ob ein vertikaler Gewinn erkannt wird.
void testVerticalWin()
{
	Board board(2);

	// Vier Spielsteine werden untereinander gesetzt.
	board.placeToken(0, 'X');
	board.placeToken(0, 'X');
	board.placeToken(0, 'X');
	board.placeToken(0, 'X');

	// Prueft, ob der vertikale Gewinn erkannt wird.
	if (board.checkWin('X'))
	{
		cout << "Test 5 bestanden: Vertikaler Gewinn" << endl;
	}
	else
	{
		cout << "Test 5 fehlgeschlagen!" << endl;
	}
}

// Testet, ob ein diagonaler Gewinn erkannt wird.
void testDiagonalWin()
{
	Board board(2);

	// Setzt Spielsteine fuer eine diagonale Viererreihe.
	board.placeToken(0, 'X');

	board.placeToken(1, 'O');
	board.placeToken(1, 'X');

	board.placeToken(2, 'O');
	board.placeToken(2, 'O');
	board.placeToken(2, 'X');

	board.placeToken(3, 'O');
	board.placeToken(3, 'O');
	board.placeToken(3, 'O');
	board.placeToken(3, 'X');

	// Prueft, ob der diagonale Gewinn erkannt wird.
	if (board.checkWin('X'))
	{
		cout << "Test 6 bestanden: Diagonaler Gewinn" << endl;
	}
	else
	{
		cout << "Test 6 fehlgeschlagen!" << endl;
	}
}

// Testet, ob ungueltige Spalten abgelehnt werden.
void testInvalidColumn()
{
	Board board(2);

	// Testet eine negative Spaltennummer.
	bool result1 = board.placeToken(-1, 'X');

	// Testet eine Spaltennummer ausserhalb des Spielfeldes.
	bool result2 = board.placeToken(7, 'X');

	if (!result1 && !result2)
	{
		cout << "Test 7 bestanden: Ungueltige Spalten" << endl;
	}
	else
	{
		cout << "Test 7 fehlgeschlagen!" << endl;
	}
}
// Testet die Spielfeldgroesse fuer zwei, drei und vier Spieler.
void testBoardSizes()
{
	// Testet die Spielfeldgroesse fuer zwei Spieler.
	Board board2(2);
	std::ofstream file2("test2.txt");
	board2.save(file2);
	file2.close();

	// Testet die Spielfeldgroesse fuer drei Spieler.
	Board board3(3);
	std::ofstream file3("test3.txt");
	board3.save(file3);
	file3.close();

	// Testet die Spielfeldgroesse fuer vier Spieler.
	Board board4(4);
	std::ofstream file4("test4.txt");
	board4.save(file4);
	file4.close();

	// Liest die gespeicherten Spielfeldgroessen.
	int rows2, columns2;
	int rows3, columns3;
	int rows4, columns4;

	std::ifstream read2("test2.txt");
	read2 >> rows2 >> columns2;
	read2.close();

	std::ifstream read3("test3.txt");
	read3 >> rows3 >> columns3;
	read3.close();

	std::ifstream read4("test4.txt");
	read4 >> rows4 >> columns4;
	read4.close();

	// Vergleicht die Groessen mit den erwarteten Werten.
	if (rows2 == 6 && columns2 == 7 &&
		rows3 == 8 && columns3 == 9 &&
		rows4 == 10 && columns4 == 11)
	{
		cout << "Test 8 bestanden: Spielfeldgroessen" << endl;
	}
	else
	{
		cout << "Test 8 fehlgeschlagen!" << endl;
	}
}
// Prüft, ob das Spielfeld richtig gespeichert und geladen wird
void testBoardSaveLoad()
{
	Board board(3);

	board.placeToken(0, 'X');
	board.placeToken(1, 'X');
	board.placeToken(2, 'X');
	board.placeToken(3, 'X');

	std::ofstream outFile("test_save.txt");
	board.save(outFile);
	outFile.close();

	Board loadedBoard(2);

	std::ifstream inFile("test_save.txt");
	bool loaded = loadedBoard.load(inFile, 3);
	inFile.close();

	if (loaded && loadedBoard.checkWin('X'))
		cout << "Test Speichern und Laden: BESTANDEN" << endl;
	else
		cout << "Test Speichern und Laden: FEHLGESCHLAGEN" << endl;
}
// Testet, ob eine falsche Spielfeldgroesse abgelehnt wird.
void testInvalidBoardSize()
{
// Erstellt ein Spielfeld fuer drei Spieler.
Board board(3);

// Speichert das Spielfeld in einer Datei.
std::ofstream saveFile("test_invalid_size.txt");
board.save(saveFile);
saveFile.close();

// Versucht, das Spielfeld mit zwei Spielern zu laden.
Board loadedBoard(2);
std::ifstream loadFile("test_invalid_size.txt");

bool result = loadedBoard.load(loadFile, 2);
loadFile.close();

// Das Laden muss wegen der falschen Groesse fehlschlagen.
if (!result)
{
cout << "Test 10 bestanden: Falsche Spielfeldgroesse abgelehnt" << endl;
}
else
{
cout << "Test 10 fehlgeschlagen!" << endl;
}
}

// Testet, ob ungueltige Zeichen abgelehnt werden.
void testInvalidSymbol()
{
	// Erstellt eine Datei mit einem ungueltigen Zeichen.
	std::ofstream saveFile("test_invalid_symbol.txt");

	saveFile << "6 7\n";

	// Schreibt sechs Reihen mit sieben Feldern.
	for (int row = 0; row < 6; row++)
	{
		for (int column = 0; column < 7; column++)
		{
			if (row == 0 && column == 0)
			{
				saveFile << "Z ";
			}
			else
			{
				saveFile << ". ";
			}
		}
		saveFile << "\n";
	}

	saveFile.close();

	// Versucht, die Datei zu laden.
	Board board(2);
	std::ifstream loadFile("test_invalid_symbol.txt");

	bool result = board.load(loadFile, 2);
	loadFile.close();

	// Das ungueltige Zeichen muss abgelehnt werden.
	if (!result)
	{
		cout << "Test 11 bestanden: Ungueltiges Zeichen abgelehnt" << endl;
	}
	else
	{
		cout << "Test 11 fehlgeschlagen!" << endl;
	}
}

// Testet, ob eine unvollstaendige Datei abgelehnt wird.
void testIncompleteFile()
{
	// Erstellt eine unvollstaendige Speicherdatei.
	std::ofstream saveFile("test_incomplete.txt");
	saveFile << "6 7\n";
	saveFile << ". . .\n";
	saveFile.close();

	// Versucht, die unvollstaendige Datei zu laden.
	Board board(2);
	std::ifstream loadFile("test_incomplete.txt");

	bool result = board.load(loadFile, 2);
	loadFile.close();

	// Das Laden muss fehlschlagen.
	if (!result)
	{
		cout << "Test 12 bestanden: Unvollstaendige Datei abgelehnt" << endl;
	}
	else
	{
		cout << "Test 12 fehlgeschlagen!" << endl;
	}
}
// Prüft, ob eine fehlende Datei erkannt wird
void testMissingFile()
{
	Board board(2);
	std::ifstream file("datei_existiert_nicht.txt");

	bool result = false;

	if (file.is_open())
	{
		result = board.load(file, 2);
		file.close();
	}

	if (!result)
		cout << "Test fehlende Datei: BESTANDEN" << endl;
	else
		cout << "Test fehlende Datei: FEHLGESCHLAGEN" << endl;
}
//Prüft,ob ein Sieg zum Highscore hinzufügt wird
void testHighscore()
{
	Highscore highscore;
	highscore.addWin("TestSpieler");
	cout << "Test Highscore:";
	highscore.display();
}
// Prüft, ob die Anzahl der Siege erhöht wird
void testHighscoreUpdate()
{
	std::ofstream file("highscore.txt", std::ios::trunc);
	file.close();

	Highscore highscore;
	highscore.addWin("TestSpieler");
	highscore.addWin("TestSpieler");

	std::ifstream testFile("highscore.txt");

	int wins;
	std::string name;

	testFile >> wins;
	testFile >> name;

	cout << "Test Highscore Aktualisierung: ";

	if (wins == 2 && name == "TestSpieler")
	{
		cout << "BESTANDEN" << endl;
	}
	else
	{
		cout << "FEHLGESCHLAGEN" << endl;
	}
	testFile.close();
}
//Prüft, ob ein neuer Spieler zum Highscore hinzugefügt wird
void testNewHighscorePlayer()
{
	Highscore highscore;
	highscore.addWin("NeuerSpieler");
	cout << "Test Neuer Highscore Spieler: ";
	highscore.display();
}
// Prüft, ob ein Spielstand gespeichert und geladen wird
void testGameSaveLoad()
{
	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	bool saved = game.saveGame("test_game.txt");

	Game loadedGame(2, names);

	bool loaded = loadedGame.loadGame("test_game.txt");

	if (saved && loaded &&
		game.getCurrentPlayer() == loadedGame.getCurrentPlayer())
	{
		cout << "Test Spiel speichern und laden: BESTANDEN" << endl;
	}
	else
	{
		cout << "Test Spiel speichern und laden: FEHLGESCHLAGEN" << endl;
	}
}
// Prüft, ob eine fehlende Spielstand-Datei erkannt wird
void testMissingGameFile()
{
	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	bool result = game.loadGame("datei_fehlt.txt");

	if (!result)
		cout << "Test fehlender Spielstand: BESTANDEN" << endl;
	else
		cout << "Test fehlender Spielstand: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob eine beschädigte Spielstand-Datei erkannt wird
void testInvalidGameFile()
{
	std::ofstream file("test_invalid_game.txt");

	file << "99" << std::endl;
	file << "2" << std::endl;
	file << "0" << std::endl;

	file.close();

	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	bool result = game.loadGame("test_invalid_game.txt");

	if (!result)
		cout << "Test beschaedigte Spielstand-Datei: BESTANDEN" << endl;
	else
		cout << "Test beschaedigte Spielstand-Datei: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob die Spieleranzahl zur Spielfeldgröße passt
void testPlayerCountBoardSizeMismatch()
{
	std::ofstream file("test_mismatch.txt");

	file << 1 << std::endl;
	file << 2 << std::endl;
	file << 0 << std::endl;

	file << "Spieler1" << std::endl;
	file << 'X' << std::endl;
	file << "Spieler2" << std::endl;
	file << 'O' << std::endl;

	file << 10 << " " << 11 << std::endl;

	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 11; j++)
		{
			file << ". ";
		}
		file << std::endl;
	}

	file.close();

	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	bool result = game.loadGame("test_mismatch.txt");

	if (!result)
		cout << "Test Spieleranzahl und Spielfeldgroesse: BESTANDEN" << endl;
	else
		cout << "Test Spieleranzahl und Spielfeldgroesse: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob ein ungültiges Laden den aktuellen Spieler nicht verändert
void testGameStateAfterFailedLoad()
{
	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	int oldPlayer = game.getCurrentPlayer();

	bool loaded = game.loadGame("test_invalid_game.txt");

	if (!loaded && game.getCurrentPlayer() == oldPlayer)
		cout << "Test Spielzustand nach Fehler: BESTANDEN" << endl;
	else
		cout << "Test Spielzustand nach Fehler: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob die alten Spieldaten nach einem Ladefehler erhalten bleiben
void testGameDataAfterFailedLoad()
{
	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	game.saveGame("before_load.txt");

	std::ofstream file("invalid_load.txt");

	file << 1 << std::endl;
	file << 2 << std::endl;
	file << 1 << std::endl;
	file << "Andere1" << std::endl;
	file << 'X' << std::endl;
	file << "Andere2" << std::endl;
	file << 'O' << std::endl;
	file << 10 << " " << 11 << std::endl;

	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 11; j++)
			file << ". ";

		file << std::endl;
	}

	file.close();

	bool loaded = game.loadGame("invalid_load.txt");

	game.saveGame("after_load.txt");

	std::ifstream before("before_load.txt");
	std::ifstream after("after_load.txt");

	std::string line1, line2;
	bool same = true;

	while (true)
	{
		bool readBefore = static_cast<bool>(
			std::getline(before, line1));

		bool readAfter = static_cast<bool>(
			std::getline(after, line2));

		if (readBefore != readAfter)
		{
			same = false;
			break;
		}

		if (!readBefore)
			break;

		if (line1 != line2)
		{
			same = false;
			break;
		}
	}

	if (!loaded && same)
		cout << "Test alte Spieldaten bleiben erhalten: BESTANDEN" << endl;
	else
		cout << "Test alte Spieldaten bleiben erhalten: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob eine ungültige Spieleranzahl erkannt wird
void testInvalidPlayerCount()
{
	std::ofstream file("test_player_count.txt");

	file << 1 << std::endl;
	file << 5 << std::endl;
	file << 0 << std::endl;

	file.close();

	std::vector<std::string> names = {
	"Spieler1", "Spieler2"
	};

	Game game(2, names);

	bool result = game.loadGame("test_player_count.txt");

	if (!result)
		cout << "Test ungueltige Spieleranzahl: BESTANDEN" << endl;
	else
		cout << "Test ungueltige Spieleranzahl: FEHLGESCHLAGEN" << endl;
}
// Prüft, ob der Highscore richtig sortiert wird
void testHighscoreSorting()
{
	std::ofstream file("highscore.txt", std::ios::trunc);
	file.close();

	Highscore highscore;

	highscore.addWin("SpielerA");
	highscore.addWin("SpielerB");
	highscore.addWin("SpielerB");
	highscore.addWin("SpielerB");

	std::ifstream testFile("highscore.txt");

	int wins;
	std::string name;

	testFile >> wins;
	testFile >> name;

	cout << "Test Highscore Sortierung: ";

	if (wins == 3 && name == "SpielerB")
	{
		cout << "BESTANDEN" << endl;
	}
	else
	{
		cout << "FEHLGESCHLAGEN" << endl;
	}
	testFile.close();
}
// Prüft, ob die Siege anderer Spieler erhalten bleiben
void testHighscorePreservesOtherPlayers()
{
	std::ofstream file("highscore.txt", std::ios::trunc);
	file.close();

	Highscore highscore;

	highscore.addWin("SpielerA");
	highscore.addWin("SpielerB");
	highscore.addWin("SpielerA");

	std::ifstream testFile("highscore.txt");

	int winsA = 0;
	int winsB = 0;
	std::string name;
	int wins;

	while (testFile >> wins)
	{
		testFile >> name;

		if (name == "SpielerA")
			winsA = wins;

		if (name == "SpielerB")
			winsB = wins;
	}

	cout << "Test Highscore andere Spieler: ";

	if (winsA == 2 && winsB == 1)
		cout << "BESTANDEN" << endl;
	else
		cout << "FEHLGESCHLAGEN" << endl;

	testFile.close();
}
// Startet alle Tests nacheinander.
void runBoardTests()
{
	testPlaceToken();
	testFullColumn();
	testWin();
	testFullBoard();
	testVerticalWin();
	testDiagonalWin();
	testInvalidColumn();
	testBoardSizes();
	testBoardSaveLoad();
	testInvalidBoardSize();
	testInvalidSymbol();
	testIncompleteFile();
	testMissingFile();
	testHighscore();
	testHighscoreUpdate();
	testNewHighscorePlayer();
	testGameSaveLoad();
	testMissingGameFile();
	testInvalidGameFile();
	testPlayerCountBoardSizeMismatch();
	testGameStateAfterFailedLoad();
	testGameDataAfterFailedLoad();
	testInvalidPlayerCount();
	testHighscoreSorting();
	testHighscorePreservesOtherPlayers();
}
