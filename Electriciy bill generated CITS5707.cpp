#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int consumerNo;
    string name;
    float units, bill;

    cout << "===== Electricity Bill Generator =====" << endl;

    cout << "Enter Consumer Number: ";
    cin >> consumerNo;

    cin.ignore();

    cout << "Enter Consumer Name: ";
    getline(cin, name);

    cout << "Enter Units Consumed: ";
    cin >> units;

    // Calculate bill
    if (units <= 100)
        bill = units * 1.50;
    else if (units <= 200)
        bill = (100 * 1.50) + (units - 100) * 2.50;
    else if (units <= 300)
        bill = (100 * 1.50) + (100 * 2.50) + (units - 200) * 4.00;
    else
        bill = (100 * 1.50) + (100 * 2.50) + (100 * 4.00) + (units - 300) * 6.00;

    cout << "\n========== ELECTRICITY BILL ==========" << endl;
    cout << "Consumer No   : " << consumerNo << endl;
    cout << "Consumer Name : " << name << endl;
    cout << "Units Used    : " << units << endl;
    cout << fixed << setprecision(2);
    cout << "Total Bill    : Rs. " << bill << endl;
    cout << "======================================" << endl;

    return 0;
}
