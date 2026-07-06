#include <iostream>
using namespace std;

class SavingsAccount {
private:
    double savingsBalance; 
    static double annualInterestRate; 
public:
    SavingsAccount(double initialBalance) {
        savingsBalance = initialBalance;
    }
    void calculateMonthlyInterest() {
        double monthlyInterest = (savingsBalance * annualInterestRate) / 12;
        savingsBalance += monthlyInterest;
    }
    static void modifyInterestRate(double newRate) {
        annualInterestRate = newRate;
    }
    double getBalance() const {
        return savingsBalance;
    }
};
double SavingsAccount::annualInterestRate = 0.0;

int main() {
    double x,y;
    cout<<"enter the initial balance of saver"<<endl;
    cin>>x;
    SavingsAccount saver1(x);
    cout<<"enter the initial balance of saver"<<endl;
    cin>>y;
    SavingsAccount saver2(y);
    SavingsAccount::modifyInterestRate(0.04);
    saver1.calculateMonthlyInterest();
    saver2.calculateMonthlyInterest();
    cout << "Saver 1 new balance: Rs" << saver1.getBalance() << endl;
    cout << "Saver 2 new balance: Rs" << saver2.getBalance() << endl;
    SavingsAccount::modifyInterestRate(0.05);
    saver1.calculateMonthlyInterest();
    saver2.calculateMonthlyInterest();
    cout << "Saver 1 new balance: Rs" << saver1.getBalance() <<endl;
    cout << "Saver 2 new balance: Rs" << saver2.getBalance() << endl;

    return 0;
}