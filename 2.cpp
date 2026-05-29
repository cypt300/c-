#include <iostream>

using namespace std;

class BankAccount

{

protected:

    int accNo;

    float balance;

public:

    BankAccount(int a, float b)

    {

        accNo = a;

        balance = b;

    }

    void deposit(float amt)

    {

        balance += amt;

    }

    void withdraw(float amt)

    {

        balance -= amt;

    }

    virtual void calculateInterest() = 0;

    void display()

    {

        cout << "Account No: " << accNo << endl;

        cout << "Balance: " << balance << endl;

    }

};

class SavingsAccount : public BankAccount

{

public:

    SavingsAccount(int a, float b) : BankAccount(a,b) {}

    void calculateInterest()

    {

        cout << "Savings Interest: " << balance * 0.05 << endl;

    }

};

class CurrentAccount : public BankAccount

{

public:

    CurrentAccount(int a, float b) : BankAccount(a,b) {}

    void calculateInterest()

    {

        cout << "Current Interest: " << balance * 0.02 << endl;

    }

};

int main()

{

    BankAccount *ptr;

    SavingsAccount s(101, 10000);

    CurrentAccount c(102, 20000);

    ptr = &s;

    ptr->display();

    ptr->calculateInterest();

    ptr = &c;

    ptr->display();

    ptr->calculateInterest();

    return 0;
}