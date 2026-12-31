// Task 3: Count lines, words and characters in input.txt
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
int main() {
    std::ifstream file("input.txt");
    if (!file) { std::cout << "input.txt not found.\n"; return 1; }
    std::string line; long long lines=0, words=0, characters=0;
    while (std::getline(file,line)) {
        ++lines; characters += static_cast<long long>(line.size()) + 1;
        std::istringstream stream(line); std::string word;
        while (stream >> word) ++words;
    }
    if (lines > 0) --characters; // getline removes the final newline if present
    std::cout << "Lines: " << lines << "\nWords: " << words << "\nCharacters: " << characters << '\n';
}
