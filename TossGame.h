#pragma once

#include "Coin.h"

class TossGame
{
	Coin* pCoin;
    bool isHeads;
public:
	TossGame();
	~TossGame();
	static void initRandomizer();
	void play();
    bool hasHeads();
};