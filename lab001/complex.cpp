#include<iostream>
using namespace std;
class Complex {
    private:
        int real, img;
    public:
        Complex(){}
        Complex(int a, int b){
            real = a;
            img = b;
        }
        void show(){
            cout << real << "+" << img << "i";
        }
        void add(Complex c1, Complex c2){
            real = c1.real + c2.real;
            img = c1.img + c2.img;
        }
};

int main(){
    Complex c1, c2, c3;
    int a, b;

    cout << "Enter first complex number:";
    cin >> a >> b;
    c1 = Complex(a,b);

    cout << "Enter second complex number:";
    cin >> a >> b;
    c2 = Complex(a,b);

    cout << "The sum of ";
    c1.show();
    cout << " and ";
    c2.show();
    cout << " is:\n";

    c3.add(c1, c2);
    c3.show();

    return 0;
}
