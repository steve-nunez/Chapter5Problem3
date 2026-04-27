#include <iostream>
#include <string>

int main() {
    int numStudents;
    std::string currentName, front, back;

    // Prompt for number of students with input validation
    std::cout << "Enter the number of students in the class (1-25): ";
    while (!(std::cin >> numStudents) || numStudents < 1 || numStudents > 25) {
        std::cout << "Invalid input. Please enter a number between 1 and 25: ";
        std::cin.clear();
        // Discard invalid input buffer
        std::cin.ignore(1000, '\n');
    }

    // Loop to read names
    for (int i = 0; i < numStudents; ++i) {
        std::cout << "Enter the name of student " << (i + 1) << ": ";
        std::cin >> currentName;

        // Initialize front and back with the first student's name
        if (i == 0) {
            front = currentName;
            back = currentName;
        }
        else {
            // Compare current name with existing front and back
            if (currentName < front) {
                front = currentName;
            }
            if (currentName > back) {
                back = currentName;
            }
        }
    }

    // Report results
    std::cout << "\nThe student at the front of the line is: " << front << std::endl;
    std::cout << "The student at the end of the line is: " << back << std::endl;

    return 0;
}
