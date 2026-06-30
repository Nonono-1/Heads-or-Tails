#include <cstdlib>
using namespace std;

#include "Coin.h"

void Coin::toss()
{
	faceValue = rand() % 2;
}

int Coin::getFaceValue()
{
	return faceValue;
}