#include "Board.h"
#include <iostream>

// Konstruktor: berechnet die Groesse und fuellt das Feld mit Punkten
Board::Board(int playerCount)
{
	rows = 6 + (playerCount - 2) * 2;
	columns = 7 + (playerCount - 2) * 2;

	grid = std::vector<std::vector<char>>(
		rows, std::vector<char>(columns, '.')
	);
}
// Setzt den Stein auf den untersten freien Platz der Spalte (false = nicht moeglich)
bool Board::placeToken(int column, char symbol)
{
	if (column < 0 || column >= columns)
	{
		return false;
	}

	for (int row = rows - 1; row >= 0; row--)
	{
		if (grid[row][column] == '.')
		{
			grid[row][column] = symbol;
			return true;
		}
	}
	return false;
}
// Gibt Spaltennummern und Spielfeld aus
void Board::display() const
{
	for (int column = 1; column <= columns; column++)
	{
		std::cout << column << " ";
	}
	std::cout << std::endl;

	for (int row = 0; row < rows; row++)
	{
		for (int column = 0; column < columns; column++)
		{
			std::cout << grid[row][column] << " ";
		}
		std::cout << std::endl;
	}
}
// Voll, wenn in der obersten Reihe kein Feld mehr frei ist
bool Board::isFull() const
{
	for (int column = 0; column < columns; column++)
	{
		if (grid[0][column] == '.')
		{
			return false;
		}
	}
	return true;
}
// Prueft von jedem Stein aus vier Richtungen auf vier in einer Reihe
bool Board::checkWin(char symbol) const
{
	int directions[4][2] =
	{
	{0, 1}, // Horizontal
	{1, 0}, // Vertikal
	{1, 1}, // Diagonal nach unten
	{1, -1} // Diagonal nach oben
	};

	for (int row = 0; row < rows; row++)
	{
		for (int column = 0; column < columns; column++)
		{
			if (grid[row][column] != symbol)
			{
				continue;
			}
			for (int d = 0; d < 4; d++)
			{
				int count = 0;

				for (int i = 0; i < 4; i++)
				{
					int newRow = row + i * directions[d][0];
					int newColumn = column + i * directions[d][1];

					if (newRow < 0 || newRow >= rows ||
						newColumn < 0 || newColumn >= columns)
					{
						break;
					}
					if (grid[newRow][newColumn] == symbol)
					{
						count++;
					}
					else
					{
						break;
					}
				}
				if (count == 4)
				{
					return true;
				}
			}
		}
	}
	return false;
}
// Speichert Groesse und alle Zellen
void Board::save(std::ofstream& file) const
{
	file << rows << " " << columns << std::endl;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < columns; j++)
		{
			file << grid[i][j] << " ";
		}

		file << std::endl;
	}
}
// Laedt das Feld; prueft Groesse und Zeichen
bool Board::load(std::ifstream& file, int playerCount)
{
	int newRows;
	int newColumns;

	// Liest die Anzahl der Zeilen und Spalten
	if (!(file >> newRows >> newColumns))
	{
		return false;
	}

	// Prüft, ob die Spielfeldgröße gültig ist
	if (playerCount < 2 || playerCount > 4)
	{
		return false;
	}
	int expectedRows = 6 + (playerCount - 2) * 2;
	int expectedColumns = 7 + (playerCount - 2) * 2;

	if (newRows != expectedRows || newColumns != expectedColumns)
	{
		return false;
	}
	// Erstellt ein neues Spielfeld
	std::vector<std::vector<char>> newGrid(
		newRows, std::vector<char>(newColumns)
	);
	// Liest alle Spielfeld-Zeichen
	for (int i = 0; i < newRows; i++)
	{
		for (int j = 0; j < newColumns; j++)
		{
			if (!(file >> newGrid[i][j]))
			{
				return false;
			}
			// Prüft, ob das Zeichen gültig ist
			if (newGrid[i][j] != '.' &&
				newGrid[i][j] != 'X' &&
				newGrid[i][j] != 'O' &&
				newGrid[i][j] != 'A' &&
				newGrid[i][j] != 'B')
			{
				return false;
			}
		}
	}
	// Übernimmt das neue Spielfeld
	rows = newRows;
	columns = newColumns;
	grid = newGrid;

	return true;
}
