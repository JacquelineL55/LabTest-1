// LabTest 1

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    float price, dis, total, FinalTotal = 0.0;
    int num, night, room;
    char apply, Y, N;

    cout << setfill('=') << setw(50) << "=" << endl;
    cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM" << endl;
    cout << setfill('=') << setw(50) << "=" << endl;

    cout << "1. Standard Room - RM 150.00 per night" << endl;
    cout << "2. Deluxe Room   - RM 200.00 per night" << endl;
    cout << "3. Suite Room    - RM 300.00 per night" << endl;

    cout << setfill('-') << setw(50) << "-" << endl;

    cout << "Enter room type (1-3):";
    cin >> num;
    cout << "\nEnter number of night:";
    cin >> night;

    switch (num)
    {
    case 1: price = 150.00;
        break;
    case 2: price = 200.00;
        break;
    case 3: price = 300.00;
        break;
    default: cout << "Invalid Number ";
    }


    cout << "You selectd ";

    cout << "\nDo you have a promo code? (Y for Yes / N for No):";
    cin >> apply;


    total = price * night;

    do {
        if (night <= 2)
        {
            cout << "No discount" << endl;
        }

        else if (night >= 3 && night <= 5)
        {
            cout << "Discount (5.00%)" << endl;
            dis = total - (total * 0.05);

        }

        else if (night > 5)
        {
            cout << "Discount (10.00%)" << endl;
            dis = total - (total * 0.10);

        }
    } while (apply == Y || apply == N);

    cout << "-------------------------BOOKING SUMMARY-------------------------" << endl;
    cout << "Price per night : " << price << endl;
    cout << "Night Stayed : " << night << endl;
    cout << "Subtotal : " << total << endl;
    cout << "Discount:" << dis << endl;

    cout << setfill('-') << setw(50) << "-";
    cout << "Final Total : " << FinalTotal << endl;
    cout << setfill('-') << setw(50) << "-";

    if (total >= 1200) {
        cout << "VIP CUSTOMER: You are eligible for free airport transfer." << endl;
    }

    else if (total < 300) {
        cout << "Enjoy your vacation." << endl;
    }

    else
    {
        cout << "Thank you for booking with FTMK Grand Hotel." << endl;
    }

    return 0;
}
