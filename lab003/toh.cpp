#include <iostream>
using namespace std;

int towerOfHanoi(int n, char source, char auxiliary, char destination) {
	static int count=0;
	if (n <= 0) return count;
	if (n == 1) {
		cout << "Move disk " << n << " from " << source << " to " << destination << endl;
		count++;
		return count;
	}

	towerOfHanoi(n - 1, source, destination, auxiliary);
	count++;
	cout << "Move disk " << n << " from " << source << " to " << destination << endl;
	towerOfHanoi(n - 1, auxiliary, source, destination);
	return count;
}

int main() {
	int disks;
	cout << "Enter the number of disks: ";
	cin >> disks;

	if (disks <= 0) {
		cout << "The number of disks must be positive." << endl;
		return 1;
	}

	int count = towerOfHanoi(disks, 'A', 'B', 'C');
	cout << "Total moves: " << count << endl;
	return 0;
}