#include <iostream>
using namespace std;

int balance = 1000;
string transactions[100];
int countTrans = 0;

bool login()
{
    int pin, attempts = 0;

    while (attempts < 3)
    {
        cout << "Enter PIN: ";
        cin >> pin;

        if (pin == 1234)
        {
            cout << "Login Successful\n";
            return true;
        }
        else
        {
            cout << "Wrong PIN\n";
            attempts++;
        }
    }

    return false;
}

void checkBalance()
{
    cout << "Balance: " << balance << endl;
}

void depositMoney()
{
    int amount;
    cout << "Enter amount to deposit: ";
    cin >> amount;

    balance += amount;

    transactions[countTrans] = "Deposited " + to_string(amount);
    countTrans++;

    cout << "Deposit Successful\n";
}

void withdrawMoney()
{
    int amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if (amount <= balance)
    {
        balance -= amount;

        transactions[countTrans] = "Withdrawn " + to_string(amount);
        countTrans++;

        cout << "Withdrawal Successful\n";
    }
    else
    {
        cout << "Insufficient Balance\n";
    }
}

void showTransactions()
{
    cout << "\nTransaction History:\n";

    for (int i = 0; i < countTrans; i++)
    {
        cout << transactions[i] << endl;
    }
}

int main()
{
    int choice;

    if (!login())
    {
        cout << "Too many attempts\n";
        return 0;
    }

    do
    {
        cout << "\n--- ATM MENU ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. View Transactions\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                checkBalance();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
                break;

            case 4:
                showTransactions();
                break;

            case 5:
                cout << "Thank You\n";
                break;

            default:
                cout << "Invalid Choice\n";
        }

    } while (choice != 5);

    return 0;
} 
