#include <iostream>
using namespace std;

class Coupon
{
    string name;
    int balance;

public:
    void input()
    {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;
    }

    void recharge()
    {
        int amount;
        cout << "Enter Recharge Amount: ";
        cin >> amount;
        balance = balance + amount;
    }

    void buySnack()
    {
        int cost;
        cout << "Enter Snack Cost: ";
        cin >> cost;

        if (cost <= balance)
        {
            balance = balance - cost;
            cout << "Snack Purchased" << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    void display()
    {
        cout << "Student Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    Coupon c;

    c.input();
    c.recharge();
    c.buySnack();
    c.display();

    return 0;
}
