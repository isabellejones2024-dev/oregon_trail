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

void rollForEvent(Player& player, World& world) {
	vector<string> events = { "River", "River", "Bandits", "Shop", "Injury" };
	unordered_map<string, int> events_map = { {"River",0}, {"Bandits",1}, {"Injury", 2} };
	
	int random_event_index = rand() % events.size();
	string random_event = events[random_event_index];

	switch (events_map[random_event]) {
	case 0:
		//riverEvent();
		break;
	case 1:
		//banditEvent();
		break;
	case 2:
		//injuryEvent();
		break;
	}
}

void travelingTrail(Player& player, World& world) {
	vector<string> milestones = { "Fort", "Mountain", "Lake" };

	while(world.total_distance > 0 && player.health > 0){
		//If statement for tracking reaching a milestone.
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

