#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

double getPositive(const string &prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && value > 0) return value;
        cout << "  Invalid input. Please enter a number greater than 0.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double calculateMileage(double distance, double fuel) {
    return distance / fuel;   // km per litre
}

int main() {
    cout << "--- Fuel Mileage Calculator ---\n";
    double distance = getPositive("Distance travelled (km): ");
    double fuel = getPositive("Fuel used (litres): ");

    double mileage = calculateMileage(distance, fuel);
    cout << fixed << setprecision(2);
    cout << "Mileage = " << mileage << " km/l\n";
    return 0;
}
