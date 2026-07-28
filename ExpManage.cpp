#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <cmath>
using namespace std;

class person
{
protected:
    string name;
    double bal;

public:
    person(string n)
    {
        name = n;
        bal = 0;
    }

    virtual void show()
    {
        cout << "Name: " << name << " | Balance: " << bal << endl;
    }

    string getname()
    {
        return name;
    }
    void add(double x)
    {
        bal += x;
    }
};

class member : public person
{
public:
    member(string n) : person(n) {}

    void show() override
    {
        cout << "Member: " << name << " | Balance: " << bal << endl;
    }
};

class expman
{
    vector<person *> list;

public:
    ~expman()
    {
        for (auto p : list)
        {
            delete p;
        }
    }

    void addmember(string n)
    {
        for (auto p : list)
        {
            if (p->getname() == n)
            {
                cout << "Member already exists!\n";
                return;
            }
        }
        list.push_back(new member(n));
        cout << n << " added.\n";
    }

    void showbal()
    {
        cout << "\n----- Balances -----\n";
        for (auto p : list)
        {
            p->show();
        }
        cout << "--------------------\n";
    }

    void equalexp(string pay, double amt)
    {
        if (list.empty())
        {
            cout << "No members to split!\n";
            return;
        }

        person *payer = nullptr;
        for (auto p : list)
        {
            if (p->getname() == pay)
            {
                payer = p;
                break;
            }
        }

        if (!payer)
        {
            cout << "Payer not found!\n";
            return;
        }

        int n = list.size();
        double part = amt / n;

        for (auto p : list)
        {
            if (p == payer)
                p->add(amt - part);
            else
                p->add(-part);
        }

        cout << "Expense of " << amt << " split equally.\n";
    }

    void unequalexp(string pay, double amt)
    {
        if (list.empty())
        {
            cout << "No members to split!\n";
            return;
        }

        person *payer = nullptr;
        for (auto p : list)
        {
            if (p->getname() == pay)
            {
                payer = p;
                break;
            }
        }

        if (!payer)
        {
            cout << "Payer not found!\n";
            return;
        }

        cout << "\nEnter each member's share (total = " << amt << "):\n";
        double total = 0;
        unordered_map<string, double> share;

        for (auto p : list)
        {
            double s;
            cout << p->getname() << "'s share: ";
            cin >> s;
            share[p->getname()] = s;
            total += s;
        }

        if (fabs(total - amt) > 0)
        {
            cout << "Error: total shares not equal to amount.\n";
            return;
        }

        for (auto p : list)
        {
            double s = share[p->getname()];
            if (p == payer)
                p->add(amt - s);
            else
                p->add(-s);
        }

        cout << "Expense of " << amt << " split unequally.\n";
    }
};

int main()
{
    expman m;
    int ch;
    string name, pay;
    double amt;
    while (true)
    {
        cout << endl << "------------------------EXPENCE MANAGEMENT SYSTEM------------------------" << endl;

        cout << "\n1. Add Member\n2. Show Balances\n3. Equal Expense\n4. Unequal Expense\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter name: ";
            cin >> name;
            m.addmember(name);
            break;
        case 2:
            m.showbal();
            break;
        case 3:
            cout << "Enter payer: ";
            cin >> pay;
            cout << "Enter amount: ";
            cin >> amt;
            m.equalexp(pay, amt);
            break;
        case 4:
            cout << "Enter payer: ";
            cin >> pay;
            cout << "Enter amount: ";
            cin >> amt;
            m.unequalexp(pay, amt);
            break;
        case 5:
            cout << "Exiting\n";
            return 0;
        default:
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
