#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include <unordered_map>

#include "party.h"

using namespace std;

struct Inventory
{
    unordered_map<string, int> supplies = {
        {"oxen", 0},
        {"food", 0},
        {"clothing", 0},
        {"bullets", 0},
        {"wheels", 0},
        {"axles", 0},
        {"tongues", 0}
    };

    double money = 0.0;
};

struct Player
{
    string name;
    string occupation;
    int health = 100;
    int pace = 2;
    int rations = 2;

    vector<PartyMember> party;
    Inventory inventory;

    //runs both health_event_change and death event, for use in main
    void injury_event();
};

double getStartingMoney(const string& occupation);



#endif
