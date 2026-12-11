#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <stdexcept>
using namespace std;

// Structure for Fuel Efficiency Report
struct FuelReport {
    double distance;
    double fuel;
    double mileage;
};

// Function for positive input
double getPositive(string prompt) {
    double value;
    string input;

    while (true) {
        cout << prompt;
        getline(cin, input);

        try {
            size_t position;
            value = stod(input, &position);

            if (position == input.length() &&
                value > 0 && value < 1e100) {
                return value;
            }
        }
        catch (...) {
        }

        cout << "Invalid input! Enter numbers only and greater than 0.\n";
    }
}

// Feature 1: Fuel Mileage Calculator
void mileageCalculator() {
    double distance, fuel, mileage;

    cout << "\n--- Fuel Mileage Calculator ---\n";

    distance = getPositive("Enter distance in km: ");
    fuel = getPositive("Enter fuel used in litres: ");

    mileage = distance / fuel;

    cout << "Vehicle Mileage = "
         << fixed << setprecision(2)
         << mileage << " km/litre\n";
}

// Feature 2: Journey Cost Calculator
void journeyCost() {
    double distance, mileage, price, cost;

    cout << "\n--- Journey Cost Calculator ---\n";

    distance = getPositive("Enter journey distance in km: ");
    mileage = getPositive("Enter vehicle mileage: ");
    price = getPositive("Enter fuel price per litre: ");

    cost = (distance / mileage) * price;

    cout << "Total Journey Cost = Rs. "
         << fixed << setprecision(2) << cost << endl;
}

// Feature 3: Distance Calculator
void distanceCalculator() {
    double mileage, fuel, distance;

    cout << "\n--- Distance Calculator ---\n";

    mileage = getPositive("Enter vehicle mileage: ");
    fuel = getPositive("Enter available fuel in litres: ");

    distance = mileage * fuel;

    cout << "You can travel = "
         << fixed << setprecision(2)
         << distance << " km\n";
}

// Feature 4: Vehicle Comparison
void vehicleComparison() {
    double mileage1, mileage2;

    cout << "\n--- Vehicle Comparison ---\n";

    mileage1 = getPositive("Enter first vehicle mileage: ");
    mileage2 = getPositive("Enter second vehicle mileage: ");

    if (mileage1 > mileage2) {
        cout << "First vehicle is more fuel efficient.\n";
    }
    else if (mileage2 > mileage1) {
        cout << "Second vehicle is more fuel efficient.\n";
    }
    else {
        cout << "Both vehicles have equal mileage.\n";
    }
}

// Feature 5: Monthly Fuel Expense Calculator
void monthlyExpense() {
    double dailyExpense, totalExpense;
    int drivingDays;
    string input;

    cout << "\n--- Monthly Fuel Expense ---\n";

    dailyExpense = getPositive("Enter daily fuel expense: Rs. ");

    while (true) {
        cout << "Enter driving days in a month (0-31): ";
        getline(cin, input);

        try {
            size_t position;
            drivingDays = stoi(input, &position);

            if (position == input.length() &&
                drivingDays >= 0 && drivingDays <= 31) {
                break;
            }
        }
        catch (...) {
        }

        cout << "Invalid input! Enter whole days between 0 and 31.\n";
    }

    totalExpense = dailyExpense * drivingDays;

    cout << "Monthly Fuel Expense = Rs. "
         << fixed << setprecision(2)
         << totalExpense << endl;
}

// Feature 6: Fuel Efficiency Report using Structure and Pointer
void fuelEfficiencyReport() {

    FuelReport reports[10];

    // Pointer pointing to the structure array
    FuelReport *reportPtr = reports;

    int count;
    string input;

    cout << "\n--- Fuel Efficiency Report ---\n";

    // Number of reports validation
    while (true) {
        cout << "How many reports do you want to generate (1-10)? ";
        getline(cin, input);

        try {
            size_t position;
            count = stoi(input, &position);

            if (position == input.length() &&
                count >= 1 && count <= 10) {
                break;
            }
        }
        catch (...) {
        }

        cout << "Invalid input! Enter a number between 1 and 10.\n";
    }

    // Input and calculate mileage using pointer
    for (int i = 0; i < count; i++) {

        cout << "\nEnter details for Report " << i + 1 << endl;

        reportPtr[i].distance =
            getPositive("Enter distance in km: ");

        reportPtr[i].fuel =
            getPositive("Enter fuel consumed in litres: ");

        reportPtr[i].mileage =
            reportPtr[i].distance / reportPtr[i].fuel;
    }

    // Find best mileage using pointer
    double best = reportPtr[0].mileage;

    double *bestPtr = &best;

    for (int i = 1; i < count; i++) {

        if (reportPtr[i].mileage > *bestPtr) {
            *bestPtr = reportPtr[i].mileage;
        }
    }

    cout << fixed << setprecision(2);

    // Display complete report
    cout << "\n===== FUEL EFFICIENCY REPORT =====\n";

    for (int i = 0; i < count; i++) {

        cout << "\nReport " << i + 1 << endl;

        cout << "Distance: "
             << reportPtr[i].distance << " km\n";

        cout << "Fuel Used: "
             << reportPtr[i].fuel << " litres\n";

        cout << "Mileage: "
             << reportPtr[i].mileage << " km/L\n";

        if (reportPtr[i].mileage >= 15) {
            cout << "Efficiency: GOOD\n";
        }
        else if (reportPtr[i].mileage >= 10) {
            cout << "Efficiency: AVERAGE\n";
        }
        else {
            cout << "Efficiency: POOR\n";
        }

        // Compare with previous report
        if (i > 0) {

            if (reportPtr[i].mileage >
                reportPtr[i - 1].mileage) {
                cout << "Performance: Improved\n";
            }
            else if (reportPtr[i].mileage <
                     reportPtr[i - 1].mileage) {
                cout << "Performance: Decreased\n";
            }
            else {
                cout << "Performance: No Change\n";
            }
        }
    }

    cout << "\nBest Mileage = " << *bestPtr << " km/L\n";

    // Save reports in text file
    ofstream file("fuel_reports.txt", ios::app);

    if (file.is_open()) {

        file << fixed << setprecision(2);

        file << "\n===== FUEL EFFICIENCY REPORT =====\n";

        for (int i = 0; i < count; i++) {

            file << "\nReport " << i + 1 << endl;

            file << "Distance: "
                 << reportPtr[i].distance << " km\n";

            file << "Fuel Used: "
                 << reportPtr[i].fuel << " litres\n";

            file << "Mileage: "
                 << reportPtr[i].mileage << " km/L\n";

            if (reportPtr[i].mileage >= 15) {
                file << "Efficiency: GOOD\n";
            }
            else if (reportPtr[i].mileage >= 10) {
                file << "Efficiency: AVERAGE\n";
            }
            else {
                file << "Efficiency: POOR\n";
            }
        }

        file << "Best Mileage: " << *bestPtr << " km/L\n";
        file << "==================================\n";

        file.close();

        cout << "\nReport saved successfully!\n";
    }
    else {
        cout << "\nUnable to save report!\n";
    }
}

// Feature 7: View Saved Reports
void viewSavedReports() {

    ifstream file("fuel_reports.txt");

    if (!file.is_open()) {
        cout << "\nNo saved reports found.\n";
        return;
    }

    string line;

    cout << "\n===== SAVED FUEL REPORTS =====\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

// Main Function
int main() {

    int choice;
    string input;

    do {
        cout << "\n================================\n";
        cout << " SMART FUEL COST AND MILEAGE\n";
        cout << "          CALCULATOR\n";
        cout << "================================\n";

        cout << "1. Fuel Mileage Calculator\n";
        cout << "2. Journey Cost Calculator\n";
        cout << "3. Distance Calculator\n";
        cout << "4. Vehicle Comparison\n";
        cout << "5. Monthly Fuel Expense\n";
        cout << "6. Fuel Efficiency Report\n";
        cout << "7. View Saved Reports\n";
        cout << "8. Exit\n";

        cout << "\nEnter your choice: ";
        getline(cin, input);

        try {
            size_t position;
            choice = stoi(input, &position);

            if (position != input.length()) {
                throw invalid_argument("Invalid choice");
            }
        }
        catch (...) {
            cout << "Invalid input! Enter a number.\n";
            choice = 0;
            continue;
        }

        switch (choice) {

            case 1:
                mileageCalculator();
                break;

            case 2:
                journeyCost();
                break;

            case 3:
                distanceCalculator();
                break;

            case 4:
                vehicleComparison();
                break;

            case 5:
                monthlyExpense();
                break;

            case 6:
                fuelEfficiencyReport();
                break;

            case 7:
                viewSavedReports();
                break;

            case 8:
                cout << "Thank you for using our program!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 8);

    return 0;
}

