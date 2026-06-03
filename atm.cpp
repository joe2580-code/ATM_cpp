#include <iostream>

using namespace std;

void showMenu() {
    cout << "\n********** ATM MENU **********" << endl;
    cout << "1. Check Balance" << endl;
    cout << "2. Deposit" << endl;
    cout << "3. Withdraw" << endl;
    cout << "4. Exit" << endl;
    cout << "******************************" << endl;
}
int main() {
    double balance = 0.0;
    int option;
    double amount;
    cout << "Welcome to the ATM Machine" << endl;
    do {
        showMenu();
        cout << "Select an option from the menu above: ";
        cin >> option;

        switch (option) {
            case 1:
                cout << "Your current balance is: $" << balance << endl;
                break;
            case 2:
                cout << "Enter the amount to deposit: ";
                cin >> amount;
                if (amount > 0) {
                    balance += amount;
                    cout << "Deposit successful. Your new balance is: $" << balance << endl;
                } else {
                    cout << "Error: Invalid amount. It must be greater than zero." << endl;
                }
                break;
            case 3:
                cout << "Enter the amount to withdraw: ";
                cin >> amount;
                if (amount > 0 && amount <= balance) {
                    balance -= amount;
                    cout << "Withdrawal successful. Your remaining balance is: $" << balance << endl;
                } else if (amount > balance) {
                    cout << "Sorry, insufficient funds for this transaction." << endl;
                } else {
                    cout << "Error: Invalid amount. It must be greater than zero." << endl;
                }
                break;
            case 4:
                cout << "Thank you for using our services. Goodbye!" << endl;
                break; 
            default:
                cout << "Invalid option, please try again using numbers from 1 to 4." << endl;
        }
    } while (option != 4);

    return 0;
}