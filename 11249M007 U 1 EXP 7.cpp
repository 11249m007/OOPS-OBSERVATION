#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Define a structure for Patient
struct Patient {
    int patientID;
    string name;
    string disease;
};

// Function to add a patient
void addPatient(vector<Patient> &records) {
    Patient p;
    cout << "\nEnter Patient ID: ";
    cin >> p.patientID;
    cin.ignore(); // clear input buffer
    cout << "Enter Patient Name: ";
    getline(cin, p.name);
    cout << "Enter Disease: ";
    getline(cin, p.disease);

    records.push_back(p);
    cout << "\n? Patient record added successfully!\n";
}

// Function to display all patients
void displayPatients(const vector<Patient> &records) {
    if (records.empty()) {
        cout << "\nNo patient records found.\n";
        return;
    }

    cout << "\n----- Patient Records -----\n";
    for (const auto &p : records) {
        cout << "Patient ID: " << p.patientID << endl;
        cout << "Name      : " << p.name << endl;
        cout << "Disease   : " << p.disease << endl;
        cout << "---------------------------\n";
    }
}

int main() {
    vector<Patient> records;
    int choice;

    do {
        cout << "\n=== HOSPITAL PATIENT RECORD SYSTEM ===\n";
        cout << "1. Add Patient Record\n";
        cout << "2. Display All Patients\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addPatient(records);
                break;
            case 2:
                displayPatients(records);
                break;
            case 3:
                cout << "\nExiting... Goodbye!\n";
                break;
            default:
                cout << "\nInvalid choice. Please try again.\n";
        }
    } while (choice != 3);

    return 0;
}

