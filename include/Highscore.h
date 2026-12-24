#pragma once
#include <string>
#include <vector>

// Klasse Highscore: Rangliste der Siege, in einer Datei gespeichert
class Highscore
{
private:
	// Eintrag: Name und Anzahl der Siege
	struct Score
	{
		std::string name;
		int wins = 0;
	};

	std::vector<Score> scores;

	// liest die Rangliste aus highscore.txt
	void load();
	// schreibt die Rangliste in highscore.txt
	void save() const;

public:
	// zaehlt einen Sieg und sortiert die Liste
	void addWin(const std::string& playerName);
	// gibt die Rangliste aus
	void display();
};

