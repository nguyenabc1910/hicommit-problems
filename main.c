#include <iostream>
using namespace std;

int main() {
    double w, h;
    cin >> w >> h;

    double BMI = w / ((h / 100.0) * (h / 100.0));

    if (BMI < 18.5)
        cout << "UNDERWEIGHT";
    else if (BMI < 25)
        cout << "NORMAL";
    else if (BMI < 30)
        cout << "OVERWEIGHT";
    else
        cout << "OBESE";

    cout << '\n';

    return 0;
}
