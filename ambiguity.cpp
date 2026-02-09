// Ambiguity in C++ occurs when the compiler cannot determine which function or operator to call due to multiple possible matches. 
// This can happen in various scenarios, such as function overloading, operator overloading, or when using templates.

#include <iostream>
#include <string>
using namespace std;

class AccountHolder{
    protected:
    string name;
    public:
    void setName(string n) {
        name = n;
    }
    public:
    string getName() {
        return name;
    }
};

class BankAccount : public AccountHolder {
    private:
    int accountNumber;
    double balance;
   public:
    BankAccount(string name, int accNum, double bal) {
        setName(name);
        accountNumber = accNum;
        balance = bal;
    
    }
    };
    class SavingsAccount : public BankAccount{
    private:
    double interestRate;
    public:
    SavingsAccount(string name, int accNum, double bal, double rate) : BankAccount(name, accNum, bal) {
        interestRate = rate;

    }

};