//This file handles the party class, contains party members and their accumulation of injuries, based on overall player health

#include "party.h";
#include "player.h"
#include "world.h"
using namespace std;

//function that runs all functions related to injuries, to be called in main
void PartyMember::injury_event(Player& player, World& world) {
	// selecting a random party member and determining if they have gained an injury
	int rand_member = rand() % player.party.size();
	player.party[rand_member].health_event_change(player.health);
	bool death = 0;
	// running through all party members, and advancing their injuries (checking for death)
	for (int i = 0; i <= player.party.size(); i++) {
		death = player.party[i].death_event();
		//removing party members if they die
		if (death) {
			cout << player.party[i].name << " has died!" << endl;
			player.party.erase(i);
			i = i - 1;
			// if all party members have died, set health to 0
			if (player.party.size() == 0) {
				player.health = 0;
			}
		}
	}
}

//determines if a party member has gained an injury, and adds it to their health fields (injury time and injury severity
void PartyMember::health_event_change(int health_status) {
	int event = rand() % health_status;
	switch (event) {
	case 9:
		cout << name << " has caught a cold" << endl;
		injury_time = injury_time + 2;
		injury_severity = injury_severity + 1;
		break;
	case 8:
		cout << name << " has contracted dysentary" << endl;
		injury_time = injury_time + 4;
		injury_severity = injury_severity + 2;
		break;
	case 7:
		cout << name << " has broke an arm" << endl;
		injury_time = injury_time + 5;
		injury_severity = injury_severity + 2;
		break;
	case 6:
		cout << name << " has broke a leg" << endl;
		injury_time = injury_time + 5;
		injury_severity = injury_severity + 2;
		break;
	case 5:
		cout << name << " has contracted syphyllis" << endl;
		injury_time = injury_time + 7;
		injury_severity = injury_severity + 3;
		break;
	case 4:
		cout << name << " has suffered a large cut" << endl;
		injury_time = injury_time + 4;
		injury_severity = injury_severity + 2;
		break;
	}

}

//determines if a party member has died from injury, returns true on death, false on survival
bool PartyMember::death_event() {
	int death_chance = 0;
	if (injury_severity > 1) {
		//randomized death chance dependent on injury_severity
		death_chance = rand() % (100 - 10 * (injury_severity - 1));
	}
	else {
		//setting death chance at fixed number, ensuring death won't happen
		int death_chance = 100;
	}
	if (death_chance == 1) {
		//returning the party member has died
		return 1;
	}
	else {
		injury_time = injury_time - 1;
		if (injury_time <= 0) {
			injury_severity = 0;
			injury_time = 0;
		}
		else if (injury_time < (injury_severity * 3) - 1) {
			if (injury_severity > 1) {
				injury_severity = injury_severity - 1;
			}
		}
		//returning the party member has survived
		return 0;
	}
}
