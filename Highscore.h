#pragma once
#include <string>
#include <vector>

class Highscore
{
private:
	struct Score
	{
		std::string name;
		int wins = 0;
	};

	std::vector<Score> scores;

	void load();
	void save() const;

public:
	void addWin(const std::string& playerName);
	void display();
};

