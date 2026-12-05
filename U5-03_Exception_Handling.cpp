#include <iostream>
#include <exception>
using namespace std;

class InsufficientFundsException : public exception {
public:
    const char *what() const noexcept override {
        return "Insufficient funds for withdrawal.";
    }
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double amount) {
        if (amount < 0) throw "Opening balance cannot be negative.";
        balance = amount;
    }

    void withdraw(double amount) {
        if (amount <= 0) throw invalid_argument("Amount must be positive.");
        if (amount > balance) throw InsufficientFundsException();
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: " << balance << '\n';
    }
};

int main() {
    try {
        double openingBalance, amount;
        cout << "Enter opening balance: ";
        cin >> openingBalance;

        BankAccount account(openingBalance);

        cout << "Enter withdrawal amount: ";
        cin >> amount;
        account.withdraw(amount);

        double a, b;
        cout << "Enter two numbers for division: ";
        cin >> a >> b;
        if (b == 0) throw runtime_error("Division by zero is not allowed.");
        cout << "Division result: " << a / b << '\n';
    }
    catch (const InsufficientFundsException &e) {
        cout << "Bank error: " << e.what() << '\n';
    }
    catch (const invalid_argument &e) {
        cout << "Input error: " << e.what() << '\n';
    }
    catch (const exception &e) {
        cout << "Error: " << e.what() << '\n';
    }
    catch (const char *message) {
        cout << "Error: " << message << '\n';
    }

    return 0;
}
