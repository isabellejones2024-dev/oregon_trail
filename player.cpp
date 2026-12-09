#include "player.h"

double getStartingMoney(const string& occupation)
{
    if (occupation == "Banker")
        return 1600;

    if (occupation == "Carpenter")
        return 800;

    return 400;
}

//function that runs all functions related to injuries, to be called in main
void Player::injury_event() {
	// selecting a random party member and determining if they have gained an injury
	int rand_member = rand() % party.size();
	party[rand_member].health_event_change(health);
	bool death = 0;
	// running through all party members, and advancing their injuries (checking for death)
	for (int i = 0; i <= party.size(); i++) {
		death = party[i].death_event();
		//removing party members if they die
		if (death) {
			cout << party[i].name << " has died!" << endl;
			//party.erase(i);
			i = i - 1;
			// if all party members have died, set health to 0
			if (party.size() == 0) {
				health = 0;
			}
		}
	}
}
