#include <iostream>
using namespace std;

int main()
{
    int selectedRoute, passengerAge, studentStatus;
    double baseFare, luggageWeight;
    double pricePerExtraKg, extraCharge = 0;
    double discountRate = 0, discountAmount;
    double finalFare;

    cout << "Welcome to Bus Ticket Booking" << endl;

    cout << "\nAvailable Routes" << endl;
    cout << "1. Addis Ababa to Zeway" << endl;
    cout << "2. Addis Ababa to Borena" << endl;
    cout << "3. Addis Ababa to Tigray" << endl;
    cout << "4. Addis Ababa to Jimma" << endl;
    cout << "5. Addis Ababa to Adama" << endl;

    cout << "\nChoose your route: ";
    cin >> selectedRoute;

    switch (selectedRoute)
    {
        case 1:
            baseFare = 200;
            break;

        case 2:
            baseFare = 600;
            break;

        case 3:
            baseFare = 1000;
            break;

        case 4:
            baseFare = 400;
            break;

        case 5:
            baseFare = 200;
            break;

        default:
            cout << "Invalid route. Please try again." << endl;
            return 0;
    }

    cout << "\nEnter passenger age: ";
    cin >> passengerAge;

    cout << "Is the passenger a student? (1 for Yes, 0 for No): ";
    cin >> studentStatus;

    if (passengerAge <= 12)
    {
        discountRate = 0.50;
    }
    else if (passengerAge >= 60)
    {
        discountRate = 0.25;
    }
    else if (studentStatus == 1)
    {
        discountRate = 0.15;
    }
    else
    {
        discountRate = 0;
    }

    discountAmount = baseFare * discountRate;

    cout << "\nEnter luggage weight in kg: ";
    cin >> luggageWeight;

    if (luggageWeight > 20)
    {
        cout << "Enter extra charge per kg: ";
        cin >> pricePerExtraKg;

        extraCharge = (luggageWeight - 20) * pricePerExtraKg;
    }

    finalFare = (baseFare - discountAmount) + extraCharge;

    cout << "\nYour Ticket Information" << endl;
    cout << "Base fare: " << baseFare << " Birr" << endl;
    cout << "Discount: " << discountAmount << " Birr" << endl;
    cout << "Extra charge: " << extraCharge << " Birr" << endl;
    cout << "Total amount to pay: " << finalFare << " Birr" << endl;

    return 0;
}
