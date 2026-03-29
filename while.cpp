#include <iostream>
using namespace std;

int main() {
    string studentName;
    string enrollAgain;

    while (true) { // Infinite loop until user decides to stop
        cout << "Enter student name: ";
        getline(cin, studentName);

        cout << studentName << " has been enrolled successfully!\n";

        // Ask if the user wants to enroll another student
        cout << "Do you want to enroll another student? (yes/no): ";
        getline(cin, enrollAgain);

        if (enrollAgain != "yes") {
            cout << "Enrollment process ended.\n";
            break; // Exit the loop if the user does not enter "yes"
        }
    }

    return 0;
}
