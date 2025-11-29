// lab7_stokoz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");

    double x;
    cout << "Введiть x (x > 1): ";
    cin >> x;

    if (x <= 1.0) {
        cout << "Помилка: x має бути бiльшим за 1." << endl;
        return 0;
    }

    double L = log(x);   // ln(x)
    double R = exp(x);   // e^x

    int n_start = (int)ceil(L);
    int n_end = (int)floor(R);

    long long S = 0;

    for (int n = n_start; n <= n_end; n++) {
        S += 1LL * n * n;
    }

    cout << "Сума квадратiв цiлих чисел в iнтервалi (ln(x), e^x) дорiвнює: "
        << S << endl;

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
