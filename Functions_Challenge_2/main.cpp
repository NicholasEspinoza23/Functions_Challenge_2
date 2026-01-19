// Nicholas Espinoza
// 1/18/26
// console application that manages a single student's grades. The program should allow the user to input grades
// Help manges grades of students ro calculate the average, and determine a letter grade.

#include <iostream>
#include <limits> // For input validation

// Function prototypes
void inputGrades(double& g1, double& g2, double& g3);
double calculateAverage(const double g1, const double g2, const double g3);
char getLetterGrade(const double average);

// Function to clear invalid input
void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    double grade1 = 0.0, grade2 = 0.0, grade3 = 0.0;
    int choice;

    do {
        // Display menu
        std::cout << "\n=== Student Grade Manager ===\n";
        std::cout << "1. Input Grades\n";
        std::cout << "2. Calculate and Display Average\n";
        std::cout << "3. Assign and Display Letter Grade\n";
        std::cout << "4. Quit\n";
        std::cout << "Enter your choice (1-4): ";
        std::cin >> choice;

        // Input validation for menu choice
        while (std::cin.fail() || choice < 1 || choice > 4) {
            clearInput();
            std::cout << "Invalid choice. Please enter a number between 1 and 4: ";
            std::cin >> choice;
        }

        switch (choice) {
            case 1: // Input grades
                inputGrades(grade1, grade2, grade3);
                break;

            case 2: { // Calculate and display average
                double avg = calculateAverage(grade1, grade2, grade3);
                std::cout << "Average grade: " << avg << "\n";
                break;
            }

            case 3: { // Assign and display letter grade
                double avg = calculateAverage(grade1, grade2, grade3);
                char letter = getLetterGrade(avg);
                std::cout << "Letter grade: " << letter << "\n";
                break;
            }

            case 4: // Quit
                std::cout << "Exiting program. Goodbye!\n";
                break;

            default:
                std::cout << "Unknown option. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}

// Function definitions

// Input grades using reference parameters
void inputGrades(double& g1, double& g2, double& g3) {
    std::cout << "Enter grade 1 (0-100): ";
    std::cin >> g1;
    while (std::cin.fail() || g1 < 0 || g1 > 100) {
        clearInput();
        std::cout << "Invalid input. Grade must be between 0 and 100. Enter grade 1 again: ";
        std::cin >> g1;
    }

    std::cout << "Enter grade 2 (0-100): ";
    std::cin >> g2;
    while (std::cin.fail() || g2 < 0 || g2 > 100) {
        clearInput();
        std::cout << "Invalid input. Grade must be between 0 and 100. Enter grade 2 again: ";
        std::cin >> g2;
    }

    std::cout << "Enter grade 3 (0-100): ";
    std::cin >> g3;
    while (std::cin.fail() || g3 < 0 || g3 > 100) {
        clearInput();
        std::cout << "Invalid input. Grade must be between 0 and 100. Enter grade 3 again: ";
        std::cin >> g3;
    }

    std::cout << "Grades successfully recorded.\n";
}

// Calculate average
double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

// Determine letter grade
char getLetterGrade(const double average) {
    if (average >= 90.0)
        return 'A';
    else if (average >= 80.0)
        return 'B';
    else if (average >= 70.0)
        return 'C';
    else if (average >= 60.0)
        return 'D';
    else
        return 'F';
}
