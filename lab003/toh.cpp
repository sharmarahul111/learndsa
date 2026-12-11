#include <iostream>
using namespace std;

void towerOfHanoi(int disks, char source, char auxiliary, char destination) {
	if (disks <= 0) return;
	if (disks == 1) {
		cout << "Move disk 1 from " << source << " to " << destination << endl;
		return;
	}

	towerOfHanoi(disks - 1, source, destination, auxiliary);
	cout << "Move disk " << disks << " from " << source << " to " << destination << endl;
	towerOfHanoi(disks - 1, auxiliary, source, destination);
}

int main() {
	int disks;
	cout << "Enter the number of disks: ";
	cin >> disks;

	if (disks <= 0) {
		cout << "The number of disks must be positive." << endl;
		return 1;
	}

	towerOfHanoi(disks, 'A', 'B', 'C');
	return 0;
}