// M2DiscussionFixClassmate.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>   // added for std::string
using namespace std;

int main() {
    string petType;
    string petName;

    cout << "What kind of pet do you have? ";
    cin >> petType;           // fixed: use >>, not <<

    cout << "What is your pet's name? ";
    cin >> petName;           // fixed: variable name matches declaration

    cout << "You have a " << petType << " named " << petName << "!" << endl;
    return 0;
}
