#include "river.h"
#include "user_input.h"

using namespace std;

RiverEvent::RiverEvent() {
	name = "Mississippi";
	depth = (rand() % 5) + (rand() % 100) / 100;
	width = (rand() % 12) + (rand() % 100) / 100;
	amt_of_loss = 15;
	chance_of_loss = 5;
	time_to_cross = 1;
	unharmed = true;
	bridge = rand() % 100 > 95;
}

void RiverEvent::introRiver() {
	cout << "You come across the " + name + " river.\n";
	enterContinue(false);
}

void RiverEvent::howToCross(Player& plr) {
	int ferry_cost = 5;
	bool bridge = false;
	int usr_in;

	cout << "How would you like to cross the river?" << endl;
	cout << "\t1: Ford the river." << endl;
	cout << "\t2: Float the wagon." << endl;
	cout << "\t3: Take a ferry. (Costs " << ferry_cost << " dollars.)" << endl;
	if (bridge) {
		cout << "\t4: Cross a bridge." << endl;
		usr_in = safeUserInput({ 1, 2, 3, 4 });
	}
	else {
		usr_in = safeUserInput({ 1, 2, 3 });
	}

	switch (usr_in) {

	case 1:
		amt_of_loss += 15;
		chance_of_loss += 10;
		time_to_cross += 1;
		break;

	case 2:
		amt_of_loss += 5;
		time_to_cross += 2;
		break;
	
	case 3:
		if (ferry_cost > plr.inventory.money) {
			system("cls");
			cout << "Not enough money to cross using a ferry." << endl;
			enterContinue(true);
			howToCross(plr);
		}
		amt_of_loss -= 15;
		chance_of_loss -= 25;
		time_to_cross += 2 + (rand() % 3);
		break;
	
	case 4:
		chance_of_loss -= 100;
		time_to_cross += 8;
		break;
	default:
		howToCross(plr);
		break;
	}
}


void RiverEvent::crossRiver(Player& plr, World& wrld) {
	vector<vector<float>> amount_lost_tiers = { {-1,1.5,3,4}, {0,20,20,25} };
	vector<vector<float>> chance_lost_tiers = { {-1,2,5,8,10}, {0,5,15,25,25} };


	for (int i = 0; i < amount_lost_tiers[0].size(); i++) {
		if (depth > amount_lost_tiers[0][i]) {
			amt_of_loss += amount_lost_tiers[1][i];
		}
	}

	for (int i = 0; i < chance_lost_tiers[0].size(); i++) {
		if (width > chance_lost_tiers[0][i]) {
			chance_of_loss += chance_lost_tiers[1][i];
		}
	}


	int d_roll = rand() % 100;
	float new_val;
	cout << "DC:" << chance_of_loss << " Amount:" << amt_of_loss << " Roll:" << d_roll << endl;

	if (d_roll > (100 - chance_of_loss)) {
		unharmed = false;
		for (auto i = plr.inventory.supplies.begin(); i != plr.inventory.supplies.end(); i++) {
			new_val = i->second * (1 - (amt_of_loss / 100));
			plr.inventory.supplies[i->first] = (int)new_val;
		}
	}
}



void RiverEvent::runEvent(Player& plr, World& wrld) {
	wrld.printHeader();
	introRiver();
	enterContinue();

	wrld.printHeader();
	howToCross(plr);
	enterContinue();

	crossRiver(plr, wrld);


	system("cls");
	for (int i = 0; i < time_to_cross; i++) {
		wrld.day_passed();
	}
	cout << "You crossed the river in " << time_to_cross << " days.\n";
	if (!unharmed) {
		cout << "In your haste, you lost " << amt_of_loss << "% of your items.\n"; 
	}
	enterContinue();
}