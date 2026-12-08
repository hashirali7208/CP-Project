#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

double getPositive(const string &prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && value > 0) return value;
        cout << "Invalid input. Please enter a number greater than 0.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double calculateMileage(double distance, double fuel) {
    return distance / fuel;
}

double calculateJourneyCost(double distance, double mileage, double price) {
    double fuelNeeded = distance / mileage;
    return fuelNeeded * price;
}

int main() {
    cout << "--- Fuel Mileage Calculator ---\n";
    double distance = getPositive("Distance travelled (km): ");
    double fuel = getPositive("Fuel used (litres): ");

    double mileage = calculateMileage(distance, fuel);
    cout << fixed << setprecision(2);
    cout << "Mileage = " << mileage << " km/l\n";

    cout << "--- Journey Cost Calculator ---\n";
    double journeyDistance = getPositive("Journey distance (km): ");
    double carMileage = getPositive("Car mileage (km/l): ");
    double price = getPositive("Fuel price per litre: ");

    double fuelNeeded = journeyDistance / carMileage;
    double cost = calculateJourneyCost(journeyDistance, carMileage, price);

    cout << fixed << setprecision(2);
    cout << "Fuel needed = " << fuelNeeded << " litres\n";
    cout << "Total journey cost = " << cost << "\n";
cout << "\n--- Distance Calculator ---\n";

double vehicleMileage = getPositive("Car mileage (km/l): ");
double fuelAvailable = getPositive("Fuel available (litres): ");

double totalDistance = calculateDistance(vehicleMileage, fuelAvailable);

cout << "Your car can travel approximately "
     << totalDistance << " km with available fuel.\n";
    return 0;
}
