#include <iostream>
using namespace std;

struct Complex {
    double real;
    double imag;

    Complex add(const Complex& b) 
    {
        return { real + b.real, imag + b.imag };
    }

    Complex subtract(const Complex& b) 
    {
        return { real - b.real, imag - b.imag };
    }

    Complex multiply(const Complex& b) 
    {
        return { real * b.real - imag * b.imag, real * b.imag + imag * b.real };
    }

    Complex divide(const Complex& b) 
    {
        double denom = b.real * b.real + b.imag * b.imag;
        return { (real * b.real + imag * b.imag) / denom,
                (imag * b.real - real * b.imag) / denom };
    }

    void print() 
    {
        cout << real;
        if (imag >= 0) cout << " + " << imag << "i" << endl;
        else cout << " - " << -imag << "i" << endl;
    }
};

int main() 
{
    Complex a, b;
    cout << "Enter first complex number (real imag): ";
    cin >> a.real >> a.imag;
    cout << "Enter second complex number (real imag): ";
    cin >> b.real >> b.imag;

    a.add(b).print();
    a.subtract(b).print();
    a.multiply(b).print();
    a.divide(b).print();

    return 0;
}