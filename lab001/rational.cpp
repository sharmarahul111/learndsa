#include<iostream>
using namespace std;

int hcf(int a, int b){
    int h = 1;
    for(int i=1;i<=a && i<=b; i++){
        if(a%i==0 && b%i==0){
            h = i;
        }
    }
    return h;
}

class Rational {
    private:
        int num, den;
    public:
        Rational(){
            num = 0;
            den = 1;
        }
        Rational(int a, int b){
            num = a;
            den = b;
        }
        void show(){
            cout << num << "/" << den;
        }
        void add(Rational r1, Rational r2){
            num = r1.num*r2.den + r1.den * r2.num;
            den = r1.den*r2.den;
            int h = hcf(num, den);
            num /= h;
            den /= h;
        }
};

int main(){
    Rational r1, r2, r3;
    int a, b;

    cout << "Enter first rational number:";
    cin >> a >> b;
    r1 = Rational(a,b);

    cout << "Enter second rational number:";
    cin >> a >> b;
    r2 = Rational(a,b);

    cout << "The sum of ";
    r1.show();
    cout << " and ";
    r2.show();
    cout << " is:\n";

    r3.add(r1, r2);
    r3.show();

    return 0;
}
