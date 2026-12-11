// Geometry Calculator (Group Project)
// Menu-driven C++ program that calculates the area of a circle,
// rectangle, or triangle using void and value-returning functions.
// Authors: Aliyah Godfrey and Primidul

#include <iostream>
#include <iomanip>

using namespace std;

// displayMenu: void function that prints the menu
void displayMenu(){
    cout << endl;
    cout << "Geometry Calculator" << endl << endl;
    cout << "1. Calculate the Area of a Circle" << endl;
    cout << "2. Calculate the Area of a Rectangle" << endl;
    cout << "3. Calculate the Area of a Triangle" << endl;
    cout << "4. Quit" << endl << endl;
    cout << "Enter your choice (1-4): ";
}

// calculateCircleArea: value-returning function
// accepts the radius and returns the area
double calculateCircleArea(double radius){
    double Pi = 3.14159;
    return Pi * radius * radius;
}

// calculateRectangleArea: value-returning function
// accepts length and width and returns the area
double calculateRectangleArea(double length, double width){
    return length * width;
}

// calculateTriangleArea: value-returning function
// accepts base and height and returns the area
double calculateTriangleArea(double base, double height){
    double half = 0.5;
    return half * base * height;
}

// main controls the program flow
int main(){
    int choices;

    cout << fixed << setprecision(2); // all areas show 2 decimals

    displayMenu();      // show the menu the first time
    cin >> choices;

    // keep looping until the user picks 4 (Quit)
    while (choices != 4)
    {
        if (choices == 1){
            double radius, circle_area;
            cout << "Enter the radius: ";
            cin >> radius;

            if (radius < 0){
                cout << "The values can't be negative." << endl;
            }
            else{
                circle_area = calculateCircleArea(radius);
                cout << "The area of the circle is " << circle_area << endl;
            }
        }
        else if (choices == 2){
            double length, width, rect_area;
            cout << "Enter the length of the rectangle: ";
            cin >> length;
            cout << "Enter the width of the rectangle: ";
            cin >> width;

            if (length < 0 || width < 0){
                cout << "Values can't be negative." << endl;
            }
            else{
                rect_area = calculateRectangleArea(length, width);
                cout << "The area of the rectangle is " << rect_area << endl;
            }
        }
        else if (choices == 3){
            double tri_base, tri_height, tri_area;
            cout << "Enter the base of the triangle: ";
            cin >> tri_base;
            cout << "Enter the height of the triangle: ";
            cin >> tri_height;

            if (tri_base < 0 || tri_height < 0){
                cout << "Values can't be negative." << endl;
            }
            else{
                tri_area = calculateTriangleArea(tri_base, tri_height);
                cout << "The area of the triangle is " << tri_area << endl;
            }
        }
        else{
            // input validation for menu choice
            cout << "Invalid choice. Please enter 1-4." << endl;
        }

        displayMenu();  // show the menu again
        cin >> choices; // get the next choice
    }

    cout << "bye..." << endl;
    return 0;
}
