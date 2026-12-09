#ifndef _OT_PARTY_
#define _OT_PARTY_
#include <iostream>
#include <cstdlib>
#include <vector>
#include "player.h"
#include "world.h"

using namespace std;

struct PartyMember {
	//party member is a string containing the name of the party member
	string name;
	// injury_time is an int represening how long the injuries a party member has suffered will last
	int injury_time;
	// injury_severity is an int representing how likly a aprty members injuries are to kill them
	int injury_severity;

	//runs both health_event_change and death event, for use in main
	void injury_event(Player& player, World& world);
	// health_status is an int from the player class, assumed that a smaller int equates to a lower represetned heatlh
	void health_event_change(int health_status);

	bool death_event();
};

#endif