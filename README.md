# Geometry Calculator

A menu-driven C++ program that calculates the area of a circle, rectangle, or triangle. Built as a two-person group project for Computer Programming (C++) at Atlantic Cape Community College, Fall 2026.

## Features

- Menu that repeats until the user chooses **4. Quit**
- Area formulas: circle (π × r², π = 3.14159), rectangle (length × width), triangle (0.5 × base × height)
- Rejects negative dimensions with an error message and skips the calculation
- Rejects menu choices outside 1–4
- Shows every result to two decimal places

## How to run

```bash
g++ main.cpp -o geometry
./geometry
```

## Sample output

```
Geometry Calculator

1. Calculate the Area of a Circle
2. Calculate the Area of a Rectangle
3. Calculate the Area of a Triangle
4. Quit

Enter your choice (1-4): 1
Enter the radius: 5
The area of the circle is 78.54

Enter your choice (1-4): 2
Enter the length of the rectangle: 4
Enter the width of the rectangle: 6.5
The area of the rectangle is 26.00

Enter your choice (1-4): 3
Enter the base of the triangle: -4
Enter the height of the triangle: 2
Values can't be negative.

Enter your choice (1-4): 7
Invalid choice. Please enter 1-4.

Enter your choice (1-4): 4
bye...
```

## Contributions

**Aliyah Godfrey**
- Wrote the `calculateRectangleArea` function, which takes length and width and returns the area
- Found and fixed an infinite-loop bug: the menu was shown once and the choice never updated inside the loop. Changed the loop to re-display the menu and read a new choice on every pass, so the program ends when the user enters 4
- Tested all three calculations and the input validation

**Primidul**
- Wrote `displayMenu`, `calculateCircleArea`, and `calculateTriangleArea`
- Wrote `main()`, including the menu choices, the if / else-if logic for each option, the negative-value checks, and the two-decimal output
- Tested all three calculations and the input validation
