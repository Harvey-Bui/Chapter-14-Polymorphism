#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;

public:
    void setBalance(float balance_value)
    {
        balance = balance_value;
    }

    bool operator==(BankAccount secondAccount)
    {
        if (balance == secondAccount.balance)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    BankAccount acc1;
    BankAccount acc2;

    float balance1, balance2;

    cout << "Enter balance for account 1: ";
    cin >> balance1;
    cout << "Enter balance for account 2: ";
    cin >> balance2;

    cout << endl << endl;

    acc1.setBalance(balance1);
    acc2.setBalance(balance2);

    if (acc1 == acc2)
    {
        cout << "The balances are the same.\n\n";
    }
    else
    {
        cout << "The balances are different\n\n";
    }

    return 0;

}

