// Task 4: Copy input.txt to uppercase.txt
#include <cctype>
#include <fstream>
#include <iostream>
#include <string>
int main() {
    std::ifstream input("input.txt");
    if (!input) { std::cout << "input.txt not found.\n"; return 1; }
    std::ofstream output("uppercase.txt");
    if (!output) return 1;
    char ch;
    while (input.get(ch)) output.put(static_cast<char>(std::toupper(static_cast<unsigned char>(ch))));
    std::cout << "Uppercase copy created.\n";
}
