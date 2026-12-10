#ifndef _OT_WORLD_
#define _OT_WORLD_
#include <iostream>
#include <cstdlib>
#include <vector>
#include "player.h"

using namespace std;

class World {
public:
	int month = 1;
	int day = 1;
	//weather is an int representing current weather conditions (will set what weather type each int represents later)
	int weather = 1;
	//total_distance is an int represetning total distance from the end
	int total_distance = 300000;
	//next_milestone is an int that represents distance to the next_milestone
	int next_milestone = 1000;
	//creates a random seed on world creation. Must still use srand(world.seed) in main to set the actual seed
	int seed = time(0);

	// funciton that handles a day passing, also sets month as appropiate=
	void day_passed();

	bool trail_movement(Player&);

	void printHeader();

};

#endif