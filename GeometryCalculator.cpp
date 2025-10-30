#include <iostream>

using namespace std;

int main()
{
    //initialize variable
    int choice;

    //display welcome interface
    cout << "Geometry Calculator" << std::endl;
    cout << "1. Calculate the Area of a Circle" << std::endl;
    cout << "2. Calculate the Area of a Rectangle" << std::endl;
    cout << "3. Calculate the Area of a Triangle" << std::endl;
    cout << "4. Quit" << std::endl;
    cout << "Enter your choice (1-4): ";
    
    //take user choice input
    cin >> choice;

    //ensure choice is between 1-4 and exit if it's not
    if (choice < 1 || choice > 4)
    {
        cout << "ERROR: Choice is not between 1 and 4. Please try again.";
        return 1;
    }

    //use a switch case statement to switch between modes
    switch (choice)
    {
        //area of circle
        case 1:
            //initialize variables
            double radius;
            double circleArea;

            //prompt user for radius
            cout << "Enter the radius of a circle: ";
            cin >> radius;

            //exit with error if radius is negative
            if (radius < 0)
            {
                cout << "ERROR: Radius is negative. Please try again.";
                return 1;
            }

            //calculate area using pi as 3.14159
            circleArea = 3.14159 * (radius * radius);
            
            //display area and exit
            cout << "Area of circle: " << circleArea << std::endl;
            cout << "Thank you for using Geometry Calculator";
            return 0;

        //area of rectangle
        case 2:
            //initialize variables
            double length;
            double width;
            double rectangleArea;

            //prompt user for length and width
            cout << "Enter the length and width of a rectangle: ";
            cin >> length >> width;

            //check if either are negative and return with error if so
            if (length < 0)
            {
                cout << "ERROR: Length is negative. Please try again.";
                return 1;
            }
            if (width < 0)
            {
                cout << "ERROR: Width is negative. Please try again.";
                return 1;
            }

            //calculate area
            rectangleArea = length * width;

            //display area and exit
            cout << "Area of rectangle: " << rectangleArea << std::endl;
            cout << "Thank you for using Geometry Calculator";
            return 0;

        //area of triangle
        case 3:
            //initialize variables
            double base;
            double height;
            double triangleArea;   
            
            //prompt user for base and height
            cout << "Enter the base and height of a triangle: ";
            cin >> base >> height;

            //check if either are negative and return with error if so
            if (base < 0)
            {
                cout << "ERROR: Base is negative. Please try again.";
                return 1;
            }
            if (height < 0)
            {
                cout << "ERROR: Height is negative. Please try again.";
                return 1;
            }

            //calculate area
            triangleArea = base * height * 0.5;

            //display area and exit
            cout << "Area of triangle: " << triangleArea << std::endl;
            cout << "Thank you for using Geometry Calculator";
            return 0;

        case 4:
            //exit the program
            cout << "Thank you for using Geometry Calculator";
            return 0;
    }

}