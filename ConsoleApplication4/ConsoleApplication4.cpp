#include <iostream>
#include <string>

using namespace std;

// Structure to hold patient info
struct PatientStats {
    string name;
    int pulse;        // Heart rate in BPM
    int sys_press;    // Top number
    int dia_press;    // Bottom number
};

// Function to check readings and print alerts
void checkVitals(PatientStats p) {
    cout << "\n--- Result for " << p.name << " ---" << endl;

    // Heart rate check
    if (p.pulse > 100 || p.pulse < 60) {
        cout << "Warning: Pulse is abnormal! (" << p.pulse << " BPM)" << endl;
    }
    else {
        cout << "Pulse: Stable" << endl;
    }

    // BP check (Standard 120/80)
    if (p.sys_press >= 140 || p.dia_press >= 90) {
        cout << "Alert: High Blood Pressure detected." << endl;
    }
    else if (p.sys_press < 90) {
        cout << "Alert: Low Blood Pressure detected." << endl;
    }
    else {
        cout << "Blood Pressure: Normal" << endl;
    }
}

int main() {
    PatientStats user1;

    cout << "Smart Health System v1.0" << endl;
    cout << "------------------------" << endl;

    // Simulate getting data
    cout << "Enter Patient Name: ";
    getline(cin, user1.name);

    cout << "Enter Heart Rate (BPM): ";
    cin >> user1.pulse;

    cout << "Enter Systolic (top): ";
    cin >> user1.sys_press;

    cout << "Enter Diastolic (bottom): ";
    cin >> user1.dia_press;

    // Run the analysis
    checkVitals(user1);

    cout << "\nData processing finished." << endl;

    return 0;
}