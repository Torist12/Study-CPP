#include <iostream>
using namespace std;

class Calculadora {
public:
    int somar(int a, int b) {
        return a + b;
    }

    int somar(int a, int b, int c) {
        return a + b + c;
    }

    double somar(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculadora calc;

    // O compilador escolhe a versão pela quantidade e pelo tipo dos argumentos
    // passados na chamada (assinatura do método).
    cout << "Soma: " << calc.somar(2, 3) << endl;        // 2 int -> somar(int, int)
    cout << "Soma: " << calc.somar(2, 3, 4) << endl;     // 3 int -> somar(int, int, int)
    cout << "Soma: " << calc.somar(2.5, 3.5) << endl;    // 2 double -> somar(double, double)

    return 0;
}
