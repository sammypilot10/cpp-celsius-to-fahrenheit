#include <iostream>
#include <iomanip>
#include <limits>

int main() {
    std::cout << "Celsius to Fahrenheit Converter" << std::endl;

    while (true) {
        std::cout << "Enter a temperature in Celsius (or 'q' to quit): ";

        double celsius;

        // Read a number into a double. 'q' is also accepted for quitting.
        if (!(std::cin >> celsius)) {
            std::cin.clear();

            char nextCharacter;
            std::cin >> nextCharacter;

            if (nextCharacter == 'q' || nextCharacter == 'Q') {
                break;
            }

            // Discard the rest of the invalid text and ask again.
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Error: Please enter a valid number or 'q' to quit." << std::endl;
            continue;
        }

        // Use 9.0 and 5.0 so floating-point division is performed.
        double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

        std::cout << std::fixed << std::setprecision(2);
        std::cout << celsius << " C = " << fahrenheit << " F" << std::endl;
    }

    std::cout << "Goodbye!" << std::endl;
    return 0;
}
