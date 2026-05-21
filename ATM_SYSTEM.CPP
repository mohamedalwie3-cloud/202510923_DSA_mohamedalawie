#include <iostream>
#include <string>

using namespace std;

// Function Declarations
void displayHeader();
bool login(int defaultPin, int &maxAttempts);
void displayMenu();
void checkBalance(int balance);
void depositMoney(int &balance, string transactionHistory[], int &transCount);
void withdrawMoney(int &balance, string transactionHistory[], int &transCount);
void showTransactionHistory(string transactionHistory[], int transCount);

int main() {

    int defaultPin = 12345;
    int maxAttempts = 3;
    int balance = 0;
    int choice;

    string transactionHistory[100];
    int transCount = 0;

    displayHeader();

    // Login System
    if (!login(defaultPin, maxAttempts)) {

        cout << "\033[31m";
        cout << "\nATM BLOCKED" << endl;
        cout << "\033[0m";

        return 0;
    }

    // Main Menu
    do {

        displayMenu();

        cout << "\nEnter your choice : ";
        cin >> choice;

        switch (choice) {

            case 1:
                checkBalance(balance);
                break;

            case 2:
                depositMoney(balance, transactionHistory, transCount);
                break;

            case 3:
                withdrawMoney(balance, transactionHistory, transCount);
                break;

            case 4:
                showTransactionHistory(transactionHistory, transCount);
                break;

            case 5:
                cout << "\033[33m";
                cout << "\nThank You For Using BK ATM" << endl;
                cout << "\033[0m";
                break;

            default:
                cout << "\033[31m";
                cout << "\nInvalid Choice" << endl;
                cout << "\033[0m";
        }

    } while (choice != 5);

    return 0;
}

// Function to Display Header
void displayHeader() {

    cout << "\033[36m";
    cout << "\t\t==========================================" << endl;
    cout << "\t\t            BK ATM SYSTEM                 " << endl;
    cout << "\t\t==========================================" << endl;
    cout << "\033[0m" << endl;
}

// Function for Login
bool login(int defaultPin, int &maxAttempts) {

    int pin;

    do {

        cout << "\tEnter your PIN : ";
        cin >> pin;

        maxAttempts--;

        if (pin == defaultPin) {

            cout << "\033[32m";
            cout << "\n\tLogin Successful" << endl;
            cout << "\033[0m";

            cout << "\033[35m";
            cout << "\tWelcome to BK ATM" << endl;
            cout << "\033[0m";

            return true;
        }
        else {

            cout << "\033[31m";
            cout << "\nWrong PIN" << endl;
            cout << "\033[0m";

            if (maxAttempts > 0) {

                cout << "\033[33m";
                cout << "Remaining Attempts : " << maxAttempts << endl;
                cout << "\033[0m";
            }
        }

    } while (maxAttempts > 0);

    return false;
}

// Function to Display Menu
void displayMenu() {

    cout << "\n\033[34m=========== MAIN MENU =========== \033[0m" << endl;
    cout << "  [1] Check Balance" << endl;
    cout << "  [2] Deposit Money" << endl;
    cout << "  [3] Withdraw Money" << endl;
    cout << "  [4] Transaction History" << endl;
    cout << "  [5] Exit" << endl;
    cout << "\033[34m================================= \033[0m" << endl;
}

// Function to Check Balance
void checkBalance(int balance) {

    cout << "\033[32m";
    cout << "\nCurrent Balance : " << balance << " FRW" << endl;
    cout << "\033[0m";
}

// Function to Deposit Money
void depositMoney(int &balance, string transactionHistory[], int &transCount) {

    int amount;

    cout << "\nEnter amount to deposit : ";
    cin >> amount;

    balance += amount;

    cout << "\033[32m";
    cout << "\nDeposit Successful" << endl;
    cout << "New Balance : " << balance << " FRW" << endl;
    cout << "\033[0m";

    transactionHistory[transCount] =
        "Deposited : " + to_string(amount) + " FRW";

    transCount++;
}

// Function to Withdraw Money
void withdrawMoney(int &balance, string transactionHistory[], int &transCount) {

    int amount;

    cout << "\nEnter amount to withdraw : ";
    cin >> amount;

    if (amount > balance) {

        cout << "\033[31m";
        cout << "\nInsufficient Funds" << endl;
        cout << "\033[0m";
    }
    else {

        balance -= amount;

        cout << "\033[32m";
        cout << "\nWithdrawal Successful" << endl;
        cout << "Withdrawn Amount : " << amount << " FRW" << endl;
        cout << "Remaining Balance : " << balance << " FRW" << endl;
        cout << "\033[0m";

        transactionHistory[transCount] =
            "Withdrawn : " + to_string(amount) + " FRW";

        transCount++;
    }
}

// Function to Show Transaction History
void showTransactionHistory(string transactionHistory[], int transCount) {

    cout << "\n\033[36m====== TRANSACTION HISTORY ====== \033[0m" << endl;

    if (transCount == 0) {

        cout << "\033[31m";
        cout << "No Transactions Found" << endl;
        cout << "\033[0m";
    }
    else {

        for (int i = 0; i < transCount; i++) {

            cout << i + 1 << ". "
                 << transactionHistory[i] << endl;
        }
    }
}
