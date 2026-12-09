#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;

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

            if (position == input.length() && value > 0) {
                return value;
            }
        }
        catch (...) {
            // Invalid input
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
            // Invalid input
        }

        cout << "Invalid input! Enter whole days between 0 and 31.\n";
    }

    totalExpense = dailyExpense * drivingDays;

    cout << "Monthly Fuel Expense = Rs. "
         << fixed << setprecision(2)
         << totalExpense << endl;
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
        cout << "6. Exit\n";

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
                cout << "Thank you for using our program!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
