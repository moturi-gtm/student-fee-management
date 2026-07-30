#include <iostream>
using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudent() {
        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, studentName);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double amount;
        cout << "Enter payment amount: ";
        cin >> amount;

        if (amount <= feeBalance) {
            feeBalance -= amount;
            cout << "Payment processed successfully.\n";
        } else {
            cout << "Payment exceeds fee balance. Payment rejected.\n";
        }
    }

    void displayStatus() {
        cout << "\n--- Student Fee Status ---\n";
        cout << "Student Name      : " << studentName << endl;
        cout << "Admission Number  : " << admissionNumber << endl;
        cout << "Remaining Balance : " << feeBalance << endl;
    }
};

int main() {
    Student student1;

    student1.inputStudent();
    student1.makePayment();
    student1.displayStatus();

    return 0;
}
