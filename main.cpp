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

void travelingTrail(Player& player, World& world) {
	vector<string> events = { "River", "River", "Bandits", "Shop" };
	vector<string> milestones = { "Fort", "Mountain", "Lake" };

	while(world.total_distance > 0 && player.health > 0){
		if(world.trail_movement(player)){
			//rollForMilestone(player, world);
		}
		else {
			//rollForEvent(player, world);
		}
	}
	if (player.health < 1) {
		cout << "You died!";
	}
	else {
		cout << "You win!";
	}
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

