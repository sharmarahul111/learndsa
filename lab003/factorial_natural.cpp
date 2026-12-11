#include <iostream>
#define MAX_SIZE 10
using namespace std;
class FactorialNatural {
	private:
		int n;
		int f;
	public:
		FactorialNatural(){}
		FactorialNatural(int a, int b){
			n = a;
			f = b;
		}
		int getFactorial(int n){
			if(n==0) return 1;
			return n*getFactorial(n-1);
		}
		int getNaturals(int n){
			if(n==0) return 0;
			return n+getNaturals(n-1);
		}
		void displayNaturals(){
			cout << "Naturals" << endl;
			cout << getNaturals(n);
			cout << endl;
		}
		void displayFactorials(){
			cout << "Factorials" << endl;
			cout << getFactorial(f);
			cout << endl;
		}
};
int main(){
	FactorialNatural fn(5,6);
	fn.displayFactorials();
	fn.displayNaturals();
}