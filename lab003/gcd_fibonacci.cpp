#include <iostream>
#define MAX_SIZE 10
using namespace std;

class GcdFibonacci {
	private:
		int a;
		int b;
		int n;
	public:
		GcdFibonacci(){}
		GcdFibonacci(int x, int y, int fibNumber){
			a = x;
			b = y;
			n = fibNumber;
		}
		int getGcd(int x, int y){
			if(y == 0) return x;
			return getGcd(y, x % y);
		}
		int getFibonacci(int number){
			if(number == 0) return 0;
			if(number == 1) return 1;
			return getFibonacci(number - 1) + getFibonacci(number - 2);
		}
		void displayGcd(){
			cout << "GCD" << endl;
			cout << getGcd(a, b);
			cout << endl;
		}
		void displayFibonacci(){
			cout << "Fibonacci" << endl;
			cout << getFibonacci(n);
			cout << endl;
		}
};

int main(){
	GcdFibonacci gf(48, 18, 6);
	gf.displayGcd();
	gf.displayFibonacci();
}