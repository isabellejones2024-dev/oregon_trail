#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <chrono>
#include <thread>

#include "player.h"
#include "world.h"
#include "startTown.h"
#include "river.h"
#include "user_input.h"
#include "trail_start.h"
#include "travelmenu.h"

using namespace std;

void wait5() {
	this_thread::sleep_for(std::chrono::seconds(3s));
}

void rollForEvent(Player& player, World& world) {
	vector<string> events = { "Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing","Nothing", "Bandits", "Shop", "Injury", "Nothing", "Nothing", "River"};
	unordered_map<string, int> events_map = { {"River",0}, {"Bandits",1}, {"Injury", 2}, {"Nothing",500} };

	int random_event_index = rand() % events.size();
	string random_event = events[random_event_index];

	RiverEvent rivEvent;

	switch (events_map[random_event]) {
	case 0:
		rivEvent.runEvent(player, world);
		break;
	case 1:
		cout << "Bandit event!\n";
		wait5();
		//banditEvent(player, world);
		break;
	case 2:
		cout << "Injury event!";
		player.injury_event();
		wait5();
		//injuryEvent(player, world);
		break;
	default:
		break;
	}
}

void rollForMilestone(Player& player, World& world) {
	vector<string> milestones = { "Lake", "Lake", "Mountain", "Mountain", "Mountain", "Shop", "Gravesite"};
	unordered_map<string, int> milestones_map = { {"Lake",0}, {"Mountain",1}, {"Shop", 2} };

	int random_milestone_index = rand() % milestones.size();
	string random_milestone = milestones[random_milestone_index];

	switch (milestones_map[random_milestone]) {
	case 0:
		//lakeMilestone(player, world);
		break;
	case 1:
		//mountainMilestone(player, world);
		break;
	case 2:
		//shopMilestoen(player, world);
		break;
	default:
		break;
	}
}

bool travelingTrail(Player& player, World& world) {
	srand(world.seed);
	while(world.total_distance > 0 && player.health > 0){
		//If statement for tracking reaching a milestone.
		system("cls");

		world.printHeader();
		this_thread::sleep_for(std::chrono::seconds(3s));

		if(world.trail_movement(player)){
			rollForMilestone(player, world);
		}
		else {
			rollForEvent(player, world);
		}
		showTravelMenu(player, world);
		world.day_passed();
	}
	system("cls");
	if (player.health > 0 && world.total_distance < 1) {
		cout << "You successfully traveled the trail.";
		return true;
	}
	cout << "You died.";
	return false;
}

int main() {
	Player player;
	World world;


	if (introduction(player, world)) {
		travelingTrail(player, world);
	};

	//EXIT TRAIL	

	return 0;
}

