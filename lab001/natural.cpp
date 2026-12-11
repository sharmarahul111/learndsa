#include <iostream>
#define MAX_SIZE 100
using namespace std;
class Natural {
  private:
	int n;
	int arr[MAX_SIZE];

  public:
	Natural() {}
	Natural(int a) {
		n = a;
		for (int i = 0; i < n; i++) {
			arr[i] = i + 1;
		}
	}
	void add() {
		int sum = 0;
		for (int i = 0; i < n; i++) {
			sum += arr[i];
		}
		cout << "Sum = " << sum;
	}
	void show() {
		for (int i = 0; i < n; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}
};
int main() {
	int n;
	cout << "Enter size of n: ";
	cin >> n;
	Natural nat(n);
	nat.show();
	nat.add();
}
