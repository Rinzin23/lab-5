#include <iostream>
using namespace std;

int main() {
int totalRiders;
cout << "Enter number of riders: ";
cin >> totalRiders;

double totalRevenue = 0.0;
int jumperCount = 0, halfFareCount = 0, fullFareCount = 0;

for (int swipe = 1; swipe <= totalRiders; swipe++) {
if (swipe % 3 == 0) {
// Jumper
jumperCount++;
totalRevenue += 0.0;
} else if (swipe % 5 == 0) {
// Half fare
halfFareCount++;
totalRevenue += 1.45;
} else {
// Full fare
fullFareCount++;
totalRevenue += 2.90;
}
}

cout << "\n=== MetroCard Swipe Simulation ===\n";
cout << "Total riders: " << totalRiders << endl;
cout << "Jumpers (Free): " << jumperCount << endl;
cout << "Half Fare Riders: " << halfFareCount << endl;
cout << "Full Fare Riders: " << fullFareCount << endl;
cout << "Total Revenue: $" << totalRevenue << endl;

return 0;
}