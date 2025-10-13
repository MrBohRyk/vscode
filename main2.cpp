#include <iostream>
#include <cmath>   // для pow()


using namespace std;

int main() {
    double V0; // початкова кількість переглядів
    double p;  // відсоток зростання
    int t;     // кількість днів

    cin >> V0 >> p >> t;

    // формула
    double result = V0 * pow(1 + p / 100.0, t);

    cout << "Зростання (float): " << result << endl;
    cout << "Прогноз переглядів через " << t << " днів: " << (int)round(result) << endl;

    return 0;
}
