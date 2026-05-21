#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Function to display the menu
void displayMenu() {

    cout << "\n========== C++ DIGITAL BOOK ==========" << endl;
    cout << "1. C++ Background" << endl;
    cout << "2. Programming Topics" << endl;
    cout << "3. Quit Program" << endl;
    cout << "Choose option: ";
}

// Function to read file content
void readHistory() {

    ifstream file("history.txt");
    string text;

    cout << "\n===== HISTORY OF C++ =====" << endl;

    if (file.is_open()) {

        while (getline(file, text)) {
            cout << text << endl;
        }

        file.close();
    }
    else {

        cout << "Unable to open file." << endl;
    }

    cout << "===========================" << endl;
}

// Function for topics
void programmingTopics() {

    int option;

    cout << "\n------ PROGRAMMING TOPICS ------" << endl;
    cout << "1. Variables" << endl;
    cout << "2. Conditions" << endl;
    cout << "3. Repetition Statements" << endl;
    cout << "4. Arrays" << endl;
    cout << "5. File Handling" << endl;
    cout << "Select topic: ";
    cin >> option;

    cout << endl;

    if (option == 1) {

        cout << "Variables store data in memory." << endl;
    }
    else if (option == 2) {

        cout << "Conditions are made using if, else if, and else." << endl;
    }
    else if (option == 3) {

        cout << "Loops repeat instructions many times." << endl;
    }
    else if (option == 4) {

        cout << "Arrays keep many values under one variable name." << endl;
    }
    else if (option == 5) {

        cout << "Files can be read and written using streams." << endl;
    }
    else {

        cout << "Wrong topic selected." << endl;
    }
}

// Main Function
int main() {

    int choice;

    do {

        displayMenu();
        cin >> choice;

        if (choice == 1) {

            readHistory();
        }
        else if (choice == 2) {

            programmingTopics();
        }
        else if (choice == 3) {

            cout << "\nProgram Closed Successfully." << endl;
        }
        else {

            cout << "\nInvalid Choice." << endl;
        }

    } while (choice != 3);

    return 0;
}
