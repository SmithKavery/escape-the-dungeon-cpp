/*
    Project: Escape the Dungeon – A Text-Based Adventure
    Author: Kavery Smith
    Course: ITSE-1302-201
    Date: September 2025
    Description:
    A text-based adventure game where the player must escape
    from a dungeon using choices, logic, and survival.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string choice;
    int action;
    bool hasKey = false;   // Inventory example
    int health = 100;      // Health system

    cout << "======================================" << endl;
    cout << "     Escape the Dungeon – Adventure   " << endl;
    cout << "         Created by Kavery Smith      " << endl;
    cout << "======================================" << endl;
    cout << "You wake up in a cold, dark dungeon.\n"
         << "Your goal is to escape alive.\n"
         << "Be careful—one wrong move could be your last.\n" << endl;

    // First decision point
    cout << "You see two doors: LEFT or RIGHT. Which do you choose? ";
    cin >> choice;

    if (choice == "LEFT" || choice == "left") {
        cout << "\nYou enter a room with a sleeping dragon!" << endl;
        cout << "Do you (1) sneak past it or (2) attack it? ";
        cin >> action;

        switch (action) {
            case 1:
                cout << "\nYou carefully sneak past the dragon..." << endl;
                cout << "You find a shiny KEY on the ground and pick it up!" << endl;
                hasKey = true;
                break;
            case 2:
                cout << "\nThe dragon wakes up and attacks you!" << endl;
                health -= 100;
                break;
            default:
                cout << "\nInvalid choice. The dragon wakes up anyway and burns you!" << endl;
                health -= 100;
        }

    } else if (choice == "RIGHT" || choice == "right") {
        cout << "\nYou step into a dark hallway. Suddenly, spikes shoot from the walls!" << endl;
        cout << "You manage to dodge, but you lose some health (-30)." << endl;
        health -= 30;
    } else {
        cout << "\nInvalid input. You hesitate too long and a trap activates. Game over!" << endl;
        return 0;
    }

    // If health drops to 0, end game early
    if (health <= 0) {
        cout << "\nYou have died in the dungeon. Game over!" << endl;
        return 0;
    }

    // Second decision point
    cout << "\nAfter surviving the first challenge, you find another passage." << endl;
    cout << "Do you go FORWARD or BACK? ";
    cin >> choice;

    if (choice == "FORWARD" || choice == "forward") {
        cout << "\nYou arrive at a giant locked door." << endl;

        if (hasKey) {
            cout << "You use the KEY to unlock it." << endl;
            cout << "Sunlight pours in... You have ESCAPED the dungeon! 🎉" << endl;
        } else {
            cout << "The door is locked. Without a key, you are trapped forever." << endl;
            cout << "Game over!" << endl;
        }

    } else if (choice == "BACK" || choice == "back") {
        cout << "\nYou stumble into a hidden pit trap!" << endl;
        cout << "You fall and lose all your health." << endl;
        health = 0;
    } else {
        cout << "\nInvalid input. You wander aimlessly until starvation takes you." << endl;
        health = 0;
    }

    // Final outcome
    if (health <= 0) {
        cout << "\nYour journey ends here. You failed to escape the dungeon." << endl;
    }

    cout << "\n=== Game Over ===" << endl;
    return 0;
}

