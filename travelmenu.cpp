#include <iostream>
#include <sstream>
#include <string>

#include "player.h"
#include "world.h"
#include "travelmenu.h"

void changePace(int& pace)
{
    std::cout << "\nChange Pace\n"
        << "1. A steady pace\n"
        << "2. A strenuous pace\n"
        << "3. A grueling pace\n"
        << "What is your choice? ";

    std::string choice;
    if (!std::getline(std::cin, choice))
        return;

    if (choice == "1" || choice == "2" || choice == "3")
    {
        pace = choice[0] - '0';
        std::cout << "Pace changed successfully.\n";
    }
    else
    {
        std::cout << "Invalid choice.\n";
    }
}

void changeFoodRations(int& rations)
{
    std::cout << "\nChange Food Rations\n"
        << "1. Bare Bones - meals are very small; everyone stays hungry\n"
        << "2. Meager - meals are small, but adequate\n"
        << "3. Filling - meals are large and generous\n"
        << "What is your choice? ";

    std::string choice;
    if (!std::getline(std::cin, choice))
        return;

    if (choice == "1" || choice == "2" || choice == "3")
    {
        rations = choice[0] - '0';
        std::cout << "Food rations changed successfully.\n";
    }
    else
    {
        std::cout << "Invalid choice.\n";
    }
}

bool showTravelMenu(Player& player, World& world)
{
    while (true)
    {
        world.printHeader();
        std::cout << "You may:\n"
            << "1. Continue on trail\n"
            << "2. Check supplies\n"
            << "3. Change pace\n"
            << "4. Change food rations\n"
            << "5. Stop to rest\n"
            << "What is your choice? ";

        std::string choice;
        if (!std::getline(std::cin, choice))
            return false;

        if (choice == "1")
        {
            return true;
        }
        else if (choice == "2")
        {
            for (const auto& supply : player.inventory.supplies)
                std::cout << supply.first << ": " << supply.second << '\n';

            std::cout << "Money: $" << player.inventory.money << '\n';
            std::cout << "Press Enter to return to the travel menu...";
            if (!std::getline(std::cin, choice))
                return false;
        }
        else if (choice == "3")
        {
            changePace(player.pace);
        }
        else if (choice == "4")
        {
            changeFoodRations(player.rations);
        }
        else if (choice == "5")
        {
            std::cout << "How many days would you like to rest? ";
            std::string input;
            if (!std::getline(std::cin, input))
                return false;

            std::istringstream answer(input);
            int daysRest;
            char extra;
            if (!(answer >> daysRest) || daysRest < 1 || (answer >> extra))
            {
                std::cout << "Enter a positive whole number of days.\n";
                continue;
            }

            for (int day = 0; day < daysRest; ++day)
                world.day_passed();
        }
        else
        {
            std::cout << "Invalid choice.\n";
        }
    }
}
