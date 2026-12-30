#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;

    // code here
    if(a >= b && a >= c){
        cout << a << endl;
    }else if(b >= a && b >= c){
        cout << b << endl;
    }else {
        cout << c << endl;
    }

    return 0;
}
