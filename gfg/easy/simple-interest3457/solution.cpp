#include <iostream>
using namespace std;

int main() {
    int p, r, t;
    cin >> p >> r >> t;

    // code here
    double i = (p * 1.0 * r * t) / 100;

    cout << fixed << setprecision(2) << i << endl;

    return 0;
}