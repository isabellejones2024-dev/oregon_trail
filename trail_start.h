#ifndef _OT_TRAILSTART_
#define _OT_TRAILSTART_
#include <iostream>
#include <string>
#include <vector>
#include <ctime>

#include "player.h"
#include "world.h"
#include "startTown.h"
#include "user_input.h"

using namespace std;

void startTravel(Player& player, World& world);

void learnTrail();

void seeTop();

bool initialOptions(Player& player, World& world);

bool introduction(Player& player, World& world);

#endif