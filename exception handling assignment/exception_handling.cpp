#include <iostream>
#include <stdexcept>

// Custom exception class for out-of-range index
class OutOfRangeException : public std::runtime_error {
public:
    OutOfRangeException(const std::string& message) : std::runtime_error(message) {}
};

// Custom exception class for division by zero
class DivisionByZeroException : public std::runtime_error {
public:
    DivisionByZeroException(const std::string& message) : std::runtime_error(message) {}
};

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index, divisor;

    while (true) {
        try {
            std::cout << "Enter an index (0-4): ";
            std::cin >> index;

            if (index < 0 || index > 4) {
                throw OutOfRangeException("Error: Index is out of range.");
            }

            std::cout << "Enter a divisor: ";
            std::cin >> divisor;

            if (divisor == 0) {
                throw DivisionByZeroException("Error: Division by zero is not allowed.");
            }

            int result = arr[index] / divisor;
            std::cout << "Result of division: " << result << std::endl;
        }
        catch (const OutOfRangeException& e) {
            std::cerr << e.what() << std::endl;
        }
        catch (const DivisionByZeroException& e) {
            std::cerr << e.what() << std::endl;
        }
        catch (...) {
            std::cerr << "An unknown error occurred." << std::endl;
        }

        std::cout << std::endl;
        // Optionally, ask the user if they want to continue
        char choice;
        std::cout << "Do you want to try again? (y/n): ";
        std::cin >> choice;
        if (choice != 'y' && choice != 'Y') {
            break;
        }
    }

    return 0;
}