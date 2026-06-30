#include <cstdlib>
#include <cstdio>
#include <string>
#include <iostream>
using namespace std;

#include "TossGame.h"

int main()
{
	string name;
	printf("Who are you?\n");
	cin >> name;
	cout << "Hello, " << name << "!" << endl;

	printf("Tossing a coin...\n");
	TossGame::initRandomizer();

	TossGame game;

	int totalRounds = 3;
	int HeadsRounds = 0;
	for (int round = 1; round <= totalRounds; round++)
	{
		game.play();
        printf("Round %d: ", round);
		if (game.hasHeads())
		{
			printf("Heads\n");
			HeadsRounds++;
		}
		else printf("Tails\n");
	}

	printf("Heads: %d, Tails: %d\n", HeadsRounds, totalRounds-HeadsRounds);
	if(HeadsRounds > totalRounds - HeadsRounds) cout << name << " won!\n";
	else cout << name << " lost\n";

	return EXIT_SUCCESS;
}
