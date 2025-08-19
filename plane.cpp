#include <iostream>
#include <string>
using namespace std;

void gateClosure() {
    cout << "\n[Gate Closure] 5 minutes to close the gate...\n";
    cout << "Announcement made to all passengers.\n";
    cout << "Gate closed.\n";
    cout << "--- Boarding Process Complete ---\n";
}

void passengerOnboard() {
    string allBoarded;
    cout << "\n[P2] Have all passengers boarded? (yes/no): ";
    cin >> allBoarded;

    if (allBoarded == "yes") {
        gateClosure();
    } else {
        cout << "Waiting for remaining passengers...\n";
        passengerOnboard(); // loop until all boarded
    }
}

void priorityBoarding() {
    string firstClass;
    cout << "\n[Priority Boarding] Has First Class boarded? (yes/no): ";
    cin >> firstClass;

    if (firstClass == "yes") {
        cout << "First Class passengers boarded successfully.\n";
    } else {
        cout << "Boarding First Class now...\n";
        cout << "Half of First Class passengers boarded.\n";
    }

    cout << "Continue boarding all passengers...\n";
    passengerOnboard();
}

int main() {
    cout << "--- Boarding Plane Workflow ---\n";
    cout << "Plane has arrived at the gate.\n";

    string priority;
    cout << "Is there priority boarding? (yes/no): ";
    cin >> priority;

    if (priority == "yes") {
        cout << "Starting Priority Boarding...\n";
        priorityBoarding();
    } else {
        cout << "No priority boarding. Proceeding with normal boarding...\n";
        passengerOnboard();
    }

    return 0;
}
