/* Andrez De La Torre
 * January 17, 2026
 * MCSCI-272
 * Lab Activities: User Defined Functions
 */

 #include <iostream>
 #include <cmath>
 #include <limits>
 #include <string>

double calculateArea(const double radius);
double calculateArea(const double length, const double width);
double calculatePerimeter(const double radius);
double calculatePerimeter(const double length, const double width);

double userInput(std::string prompt);

 int main() {

    std::cout << "====================================================" << std::endl;
    std::cout << "Geometric Calculations with Function Overloading" << std::endl;
    std::cout << "====================================================" << std::endl;

    int calculation = 0;
    double radius, length, width;

    do {
        std::cout << "=================================" << std::endl;
        std::cout << "        Geometric Calculation    " << std::endl;
        std::cout << "=================================" << std::endl;
        std::cout << "1. Area of a Circle" << std::endl;
        std::cout << "2. Perimeter of a Circle" << std::endl;
        std::cout << "3. Area of a Rectangle" << std::endl;
        std::cout << "4. Perimeter of a Rectangle" << std::endl;
        std::cout << "5. Quit" << std::endl;
        std::cout << "=================================" << std::endl;
        std::cout << "Please choose an option (1-5): " << std::endl;
        
        // Menu
        if (!(std::cin >> calculation)) {
            std::cout << "Error: Invalid input. Please enter a number." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << std::endl;
            continue;
        }

        std::cout << std::endl;

        switch (calculation) {

            //Area of a Circle
            case 1:
                radius = userInput("Enter the radius of the circle: ");
                std::cout << "The area of the circle is: " << calculateArea(radius) << std::endl;
                break;

            //Perimeter of a Circle
            case 2:
                radius = userInput("Enter the radius of the circle: ");
                std::cout << "The Perimeter (Circumference) is: " << calculatePerimeter(radius) << std::endl;
                break;

            //Area of a Rectangle
            case 3:
                length = userInput("Enter the length: ");
                width = userInput("Enter the width: ");
                std::cout << "The Area of the rectangle is: " << calculateArea(length, width) << std::endl;
                break;

            //Perimeter of a Rectangle
            case 4:
                length = userInput("Enter the length: ");
                width = userInput("Enter the width: ");
                std::cout << "The Perimeter of the rectangle is: " << calculatePerimeter(length, width) << std::endl;
                break;

            case 5:
                std::cout << "Exiting program. Goodbye!" << std::endl;
                break;

            default:
                std::cout << "Error: Please select a valid option between 1 and 5." << std::endl;
        }

    } while (calculation != 5);
    
    return 0;
 }



// Overload Area of a Circle
double calculateArea(const double radius) {
    const double PI = 3.14159;
    return PI * (radius * radius); 
}

// Overload Area of a Rectangle
double calculateArea(const double length, const double width) {
    return length * width; 
}

// Overload Perimeter of a Circle
double calculatePerimeter(const double radius) {
    const double PI = 3.14159;
    return 2 * PI * radius; 
}

// Overload Perimeter of a Rectangle
double calculatePerimeter(const double length, const double width) {
    return 2 * (length + width); 
}

// Validates the users input is valid
double userInput(std::string prompt) {
    double value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value > 0) {
            return value;
        } else {

            std::cout << "Invalid input. Please enter a positive number." << std::endl;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}