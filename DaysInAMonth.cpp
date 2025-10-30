#include <iostream>
using namespace std;

int main()
{
    //set variables
    int month;
    int year;
    int days;

    //set leapYear flag
    bool leapYear = false;

    //get user input for month and year
    cout << "Enter a month (1-12) and a year: ";
    cin>> month >> year;

    //if the month is outside of 1-12 range then display error and quit
    if (month < 1 || month > 12) 
    {
        cout << "ERROR: Month outside of range. Please pick a month from 1 to 12.";
        return 1;
    }

    switch(month)
    {
        case 1: 
            days = 31;
            break;

        case 2:
            //check if year is a leap year
            //if year is divisible by 100 then it's a leap year if it's also divisible by 400
            if (year % 100 == 0)
            {
                if (year % 400 == 0)
                {
                    leapYear = true;
                }
            }
            // else check if year is divisible by 4 and then set leap year flag if so
            else if (year % 4 == 0)
            {
                leapYear = true;
            }

            //if leap year flag is set then set days to 29 otherwise set days to 28
            if (leapYear)
            {
                days = 29;
            }
            else
            {
                days = 28;
            }
            break;

        case 3: 
            days = 31;
            break;

        case 4: 
            days = 30;
            break;
       
        case 5:
            days = 31;
            break;

        case 6:
            days = 30;
            break;

        case 7:
            days = 31;
            break;

        case 8:
            days = 31;
            break;

        case 9:
            days = 30;
            break;

        case 10:
            days = 31;
            break;

        case 11:
            days = 30;
            break;

        case 12:
            days = 31;
            break;

    }

    //display number of days
    cout << days << " days";
}