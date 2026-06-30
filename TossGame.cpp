#include <cstdlib>
#include <cstdio>
#include <ctime>
using namespace std;

#include "TossGame.h"

void TossGame::initRandomizer()
{
	srand(time(NULL));
}

TossGame::TossGame()
{
	pCoin = new Coin();
}

TossGame::~TossGame()
{
	delete pCoin;
}

void TossGame::play()
{
	pCoin->toss();
    int FaceValue = pCoin->getFaceValue();
    if(FaceValue == 0) isHeads = true;
    else isHeads = false;
}

bool TossGame::hasHeads()
{
    return isHeads;
}