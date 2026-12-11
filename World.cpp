#include "world.h"

using namespace std;

void World::day_passed() {
	day += 1;
	if (day > 28 && month == 2) {
		month += 1;
		day = 1;
	} 
	else if (day > 31 && (month == 1 || month == 3 || month == 5 || month == 7 || month == 8|| month == 10) ) {
		month += 1;
		day = 1;
	}
	else if (day > 31 && month == 12) {
		month = 1;
		day = 1;
	}
	else if (day > 30 && (month == 4 || month == 6 || month == 9 || month == 11)) {
		month += 1;
		day = 1;
	}
}

bool World::trail_movement(Player& player) {
	// miles able to be traveled
	int distance_traveled = (100 * player.pace) - (100 - player.health) + (10 * (player.inventory.supplies["oxen"] - 6));
	player.health = player.health - 1 * player.pace;
	if (player.inventory.supplies["food"] <= 0) {
		player.health = player.health - 5;
		player.inventory.supplies["food"] = 0;
	}
	else {
		player.inventory.supplies["food"] -= player.rations * (3 * player.party.size());
		player.health = player.health + (player.rations - 2);
	}
	if (distance_traveled > next_milestone) {
		total_distance -= next_milestone;
		next_milestone = 1000;
		//returning that next milestone has been reached
		return 1;
	}
	else {
		total_distance -= distance_traveled;
		next_milestone -= distance_traveled;
		//returning milestone has still not been reached
		return 0;
	}
}

void World::printHeader() {
	system("cls");
	cout << "Month: " << month << "\t\tDay: " << day << "\t\tDistance Left: " << total_distance << endl;
	cout << "===================================================================\n\n";
}