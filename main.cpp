#include <iostream>
#include <string>
#include <vector>
#include <ctime>

#include "player.h"
#include "world.h"
#include "startTown.h"
#include "river.h"
#include "user_input.h"
#include "trail_start.h"

using namespace std;

void travelingTrail(Player&, World&) {
	/*
	while(iterateTrailDay(player, world)){
	rollForEvent(player, world);
	}
	if (world.distanceLeft < 1) {
		cout << "You successfully completed the trail!"
	}
	cout << "You failed!"
	*/
}


int main() {
	Player player;
	World world;

	if (introduction(player, world)) {
		//CONTINUE TRAIL
	};
	//EXIT TRAIL	

	return 0;
}

