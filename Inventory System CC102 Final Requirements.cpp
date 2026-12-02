#include <iostream>
#include <string>
using namespace std;

int main()
{
    string item;
    int beginning_balance, delivery, pullout,total_balance, end_balance, sale, price, amount;
    char choice;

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
        cout << "You have sold " << sale << " " << item << "! Congratulations!\n";
        cout << "How much is the price      : ";
        cin >> price;
        amount = sale * price;
        cout << "The total amount is        : "
             << amount << endl;
        cout << "=======================================\n";
        if (amount >= 1000)
        {
            cout << "The sales are good! <3";
        }
        else
        {
            cout << "The sales are low :(";
        }
        cout << "=======================================\n";
        cout << "Do you want to enter another product? (Y/N): ";
        cin >> choice;
    } while (choice = 'Y' || choice = 'y');
    cout << "Thank you for using the Inventory System!";
    cout << endl;

    return 0;
}
