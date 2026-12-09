
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

// Function for positive input
double getPositive(const string &prompt) {
    double value;

    while (true) {
        cout << prompt;

        if (cin >> value && value > 0)
            return value;

        cout << "Invalid input. Please enter a number greater than 0.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Fuel Mileage Calculator
double calculateMileage(double distance, double fuel) {
    return distance / fuel;
}

// Journey Cost Calculator
double calculateJourneyCost(double distance, double mileage, double price) {
    double fuelNeeded = distance / mileage;
    return fuelNeeded * price;
}

// Distance Calculator
double calculateDistance(double mileage, double fuel) {
    return mileage * fuel;
}

// Vehicle Comparison
void compareVehicles(double mileage1, double mileage2) {

    if (mileage1 > mileage2) {
        cout << "Vehicle 1 is more fuel efficient.\n";
    }
    else if (mileage2 > mileage1) {
        cout << "Vehicle 2 is more fuel efficient.\n";
    }
    else {
        cout << "Both vehicles have equal mileage.\n";
    }
}

int main() {

    cout << fixed << setprecision(2);

    // 1. Fuel Mileage Calculator
    cout << "\n--- Fuel Mileage Calculator ---\n";

    double distance = getPositive("Distance travelled (km): ");
    double fuel = getPositive("Fuel used (litres): ");

    double mileage = calculateMileage(distance, fuel);

    cout << "Mileage = " << mileage << " km/l\n";


    // 2. Journey Cost Calculator
    cout << "\n--- Journey Cost Calculator ---\n";

    double journeyDistance = getPositive("Journey distance (km): ");
    double carMileage = getPositive("Car mileage (km/l): ");
    double price = getPositive("Fuel price per litre: ");

    double fuelNeeded = journeyDistance / carMileage;

    double cost = calculateJourneyCost(
        journeyDistance, carMileage, price
    );

    cout << "Fuel needed = " << fuelNeeded << " litres\n";
    cout << "Total journey cost = Rs. " << cost << "\n";


    // 3. Distance Calculator
    cout << "\n--- Distance Calculator ---\n";

    double vehicleMileage = getPositive("Car mileage (km/l): ");
    double fuelAvailable = getPositive("Fuel available (litres): ");

    double totalDistance = calculateDistance(
        vehicleMileage, fuelAvailable
    );

    cout << "Your car can travel approximately "
         << totalDistance << " km with available fuel.\n";


    // 4. Vehicle Comparison
    cout << "\n--- Vehicle Comparison ---\n";

    double vehicle1 = getPositive("Enter Vehicle 1 mileage (km/l): ");
    double vehicle2 = getPositive("Enter Vehicle 2 mileage (km/l): ");

    compareVehicles(vehicle1, vehicle2);


    cout << "\n--- Thank You For Using Our Program ---\n";

    return 0;
}
