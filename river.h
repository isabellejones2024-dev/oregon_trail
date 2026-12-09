#ifndef _OT_RIVEREVENT_
#define _OT_RIVEREVENT_
#include <vector>
#include <string>
#include <iostream>
#include <unordered_map>

#include "player.h"
#include "world.h"

using namespace std;

class RiverEvent {
public:
	string name;
	float depth;
	float width;
	float chance_of_loss;
	float amt_of_loss;
	int time_to_cross;
	bool unharmed;
	bool bridge;

	RiverEvent();

	void introRiver();

	void howToCross(Player& plr);

	void crossRiver(Player&, World&);

	void runEvent(Player&, World&);

	
};

#endif