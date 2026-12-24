#include "Highscore.h"
#include <iostream>
#include <fstream>
#include <algorithm>

// Liest die Rangliste aus der Datei
void Highscore::load()
{
	scores.clear();

	std::ifstream file("highscore.txt");

	if (!file.is_open())
	{
		return;
	}

	int wins;
	std::string name;

	while (file >> wins)
	{
		file.ignore();
		std::getline(file, name);

		scores.push_back({ name, wins });
	}

	file.close();
}
// Schreibt die Rangliste in die Datei
void Highscore::save() const
{
	std::ofstream file("highscore.txt");

	for (const Score& score : scores)
	{
		file << score.wins << " " << score.name << std::endl;
	}

	file.close();
}
// Zaehlt den Sieg, sortiert (Siege, dann Name) und speichert
void Highscore::addWin(const std::string& playerName)
{
	load();

	bool found = false;

	for (Score& score : scores)
	{
		if (score.name == playerName)
		{
			score.wins++;
			found = true;
			break;
		}
	}

	if (!found)
	{
		scores.push_back({ playerName, 1 });
	}

	std::sort(scores.begin(), scores.end(),
		[](const Score& a, const Score& b)
		{
			if (a.wins != b.wins) return a.wins > b.wins;
			return a.name < b.name;
		});

	save();
}
// Gibt die Rangliste aus
void Highscore::display()
{
	load();

	std::cout << "\n===== HIGHSCORE =====\n";

	for (const Score& score : scores)
	{
		std::cout << score.name << " - "
			<< score.wins << " Siege\n";
	}
}

