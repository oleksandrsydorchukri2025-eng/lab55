#include <iostream>
using namespace std;

int mod_pow(int b, int p, int m) {
    if (p == 0)                  
        return 1 % m;

    int a = mod_pow(b, p / 2, m);  // b^(p/2)
    int c = (a * a) % m;       // квадрат по модулю m

    if (p % 2 == 0)
        return c;                    // парне p
    else
        return (c * (b % m)) % m;    // непарне p
}

int main() {
    int b, p, m;
    cout << "b = "; cin >> b;
    cout << "p = "; cin >> p;
    cout << "m = "; cin >> m;
    cout << "b = " << b << ", p = " << p << ", m = " << m << endl;
    cout <<"Result " << mod_pow(b, p, m) << endl;

    return 0;
}
