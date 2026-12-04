#include <iostream>
#include <string>
#include <vector>
#include <ctime>

#include "player.h"
#include "world.h"
#include "startTown.h"
#include "river.h"
#include "user_input.h"

using namespace std;





void printSupplies(Player& plr) {
    cout << "\nYOUR SUPPLIES\n";
    cout << "Oxen: " << plr.inventory.supplies.at("oxen") << endl;
    cout << "Food: " << plr.inventory.supplies.at("food") << " pounds\n";
    cout << "Clothing: " << plr.inventory.supplies.at("clothing") << " sets\n";
    cout << "Bullets: " << plr.inventory.supplies.at("bullets") << endl;
    cout << "Wheels: " << plr.inventory.supplies.at("wheels") << endl;
    cout << "Axles: " << plr.inventory.supplies.at("axles") << endl;
    cout << "Wagon tongues: " << plr.inventory.supplies.at("tongues") << endl;
    cout << "Money remaining: $" << plr.inventory.money << endl;
}

void tmp() {
	std::cout << "Hello World!";
	std::cout << "\n" << rand() % 500;
	std::cout << "\n" << rand() % 500;
	std::cout << "\n" << rand() % 500 << endl;
}

void tmp2() {
	Player abc;
	abc.inventory.supplies = { {"food", 500},{"oxen", 10},
					{"clothing", 500},{"bullets", 500},
					{"wheels", 50},{"axles", 1000},{"tongues", 3} };
	RiverEvent riv;

	riv.crossRiver(abc);

    printSupplies(abc);
}






int main() {
	Player player;
	World world;

	//tmp();
	srand(time(0));
	tmp2();

	int usr_in;

	do {
		usr_in = safeUserInputInt();
		cout << usr_in << endl;
	} while (usr_in != -1);
	

	return 0;
}

