// Task 1: Append daily temperature with timestamp
#include <ctime>
#include <fstream>
#include <iostream>
int main() {
    double temperature;
    std::cout << "Enter temperature in Celsius (-50 to 60): ";
    if (!(std::cin >> temperature) || temperature < -50 || temperature > 60) {
        std::cout << "Invalid temperature.\n"; return 1;
    }
    std::ofstream file("temperature_log.txt", std::ios::app);
    if (!file) { std::cout << "Could not open log file.\n"; return 1; }
    std::time_t now = std::time(nullptr);
    file << std::ctime(&now) << "Temperature: " << temperature << " C\n";
    std::cout << "Reading saved.\n";
}
