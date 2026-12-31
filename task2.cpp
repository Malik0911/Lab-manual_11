// Task 2: Read students.csv and write grades_report.txt
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
int main() {
    std::ifstream input("students.csv");
    if (!input) { std::cout << "students.csv not found.\n"; return 1; }
    std::ofstream output("grades_report.txt");
    if (!output) return 1;
    std::string line; int accepted=0, rejected=0;
    while (std::getline(input,line)) {
        std::stringstream ss(line); std::string name, markText;
        if (!std::getline(ss,name,',') || !std::getline(ss,markText)) { ++rejected; continue; }
        try {
            size_t used=0; double marks=std::stod(markText,&used);
            if (used!=markText.size() || marks<0 || marks>100) { ++rejected; continue; }
            std::string grade = marks>=85?"A":marks>=70?"B":marks>=60?"C":marks>=50?"D":"F";
            output << name << ',' << marks << ',' << grade << '\n'; ++accepted;
        } catch (...) { ++rejected; }
    }
    std::cout << "Accepted rows: " << accepted << "\nRejected rows: " << rejected << '\n';
}
