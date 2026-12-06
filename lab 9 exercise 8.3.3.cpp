#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int worker = 5;
    double data[worker][4] = {
        {1, 7.00,  0, 0},
        {2, 10.00, 0, 0},
        {3, 6.00,  0, 0},
        {4, 5.00,  0, 0},
        {5, 15.00, 0, 0}
    };

    for (int i = 0; i < worker; i++) {
        cout << "Please insert working hour for worker " << data[i][0] << ": ";
        cin >> data[i][2];
        data[i][3] = data[i][1] * data[i][2];
    }

    cout << "\n" << left
        << setw(12) << "WORKER"
        << setw(12) << "RATE(RM)"
        << setw(12) << "HOUR"
        << "TOTAL PAYMENT(RM)" << endl;

    for (int i = 0; i < worker; i++) {
        cout << setw(12) << data[i][0]
            << setw(12) << data[i][1]
            << setw(12) << data[i][2]
            << data[i][3] << endl;
    }

    return 0;
}