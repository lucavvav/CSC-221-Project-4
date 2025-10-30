#include <iostream>
using namespace std;

int main()
{
    //initialize variables
    double packageWeight;
    double shippingDistance;
    double packageRate;
    double shipmentPrice;

    //get user input for package weight and shipping distance
    cout << "Enter package weight (0-20kg) and shipping distance (10-3000 miles): ";
    cin >> packageWeight >> shippingDistance;

    //if weight is under or equal to 0 kg or over 20 kg then exit with error
    if (packageWeight <= 0 || packageWeight > 20)
    {
        cout << "ERROR: Package weight must be over 0 kg up to a maximum of 20 kg. Exiting...";
        return 1;
    }

    //if distance is less than 10 miles or over 3000 miles then exit with error
    if (shippingDistance < 10 || shippingDistance > 3000)
    {
        cout << "ERROR: Shipping distance must be between 10 to 3,000 miles. Exiting...";
        return 1;
    }

    //since we know the package is not more than 20 kg, we use else if statements to check the weight brackets from heaviest to lowest to set the rate
    if (packageWeight >= 10)
    {
        packageRate = 4.80;
    }
    else if (packageWeight >= 6)
    {
        packageRate = 3.70;
    }
    else if (packageWeight >= 2)
    {
        packageRate = 2.20;
    }
    //if all else fails then the package must be in the lowest bracket so automatically set the rate to that
    else
    {
        packageRate = 1.10;
    }

    //calculate the shipment price, dividing the distance by 500 since the rate is per 500 miles
    shipmentPrice = packageRate * (shippingDistance / 500);

    //display the output
    cout << "Shipment Price: " << shipmentPrice;
}
