#include <iostream>
#include <string>
using namespace std;

int main()
{
    string item;
    int beginning_balance, delivery, pullout,total_balance, end_balance, sale, price, amount;
    int option;

    do
    {
        cout << "\n=======================================\n";
        cout << "       INVENTORY SYSTEM\n";
        cout << "=======================================\n";
        cout << "What Item?                 : ";
        cin >> item;
        cout << "How Many Beginning Balance?: ";
        cin >> beginning_balance;
        cout << "How Many Delivery?         : ";
        cin >> delivery;
        cout << "How Many Pull Out?         : ";
        cin >> pullout;
        total_balance = beginning_balance + delivery - pullout;
        cout << "Total Balance              : "
             << total_balance << endl;
        cout << "End Balance                : ";
        cin >> end_balance;
        sale = total_balance - end_balance;
        cout << "You have sold " << sale << " "
             << item << "! Congratulations!\n";
        cout << "How much is the price      : ";
        cin >> price;
        amount = sale * price;
        cout << "The total amount is        : "
             << amount << endl;
        cout << "=======================================\n";
        cout << "1. Check Sales\n";
        cout << "2. Enter Another Product\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;
        switch (option)
        {
            case 1:
                if (amount >= 1000)
                {
                    cout << "The sales are good! <3\n";
                }
                else
                {
                    cout << "The sales are low :(\n";
                }
                break;
            case 2:
                cout << "Entering another product...\n";
                break;
            case 3:
                cout << "Thank you for using the Inventory System!\n";
                break;
                
            default:
                cout << "Invalid choice!";
                break;
        }

    } while (option == 2);

    return 0;
}
